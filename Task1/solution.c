//
// Created by WhoLeb on 11-Dec-25.
// Copyright (c) 2025 Blainnflare. All rights reserved.
//

#include "solution.h"

#include <stdio.h>
#include <stdlib.h>

int gEndianness = NoEndianness;

void FigureOutEndianness()
{
    int x = 1;
    gEndianness = (*(char*)&x == 1) ? LittleEndian : BigEndian;
}

// retbuffer should be 33 byte long; this is used in google tests
void ConvertToBits(uint32_t value, char *retBuffer) {
    retBuffer[32] = '\0';

    int position = 7;
    int byte = gEndianness == LittleEndian ? 0 : 3;

    for (uint32_t i = 0; i < 32; ++i)
    {
        retBuffer[byte * 8 + position] = (value % 2) + '0';
        value /= 2;
        --position;
        if (position < 0)
        {
            byte = gEndianness == LittleEndian ? byte + 1 : byte - 1;
            position = 7;
        }
    }
}

void PrintBits(uint32_t value) {
    char buffer[33];
    ConvertToBits(value, buffer);
    printf("%s", buffer);
}

