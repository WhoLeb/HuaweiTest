//
// Created by WhoLeb on 11-Dec-25.
// Copyright (c) 2025 Blainnflare. All rights reserved.
//

#ifndef SOLUTION_H
#define SOLUTION_H

// Нужно определить endianness, поскольку задание вывести "как в памяти".
enum Endianness
{
    NoEndianness = -1,
    LittleEndian,   // x = 0 |0x01|0x00|0x00|0x00|
    BigEndian       // x = 0 |0x00|0x00|0x00|0x01|
};

// Я просто надеюсь что мы на хотя бы 32 битной системе.
typedef unsigned int uint32_t;

void FigureOutEndianness();

void ConvertToBits(uint32_t value, char* retBuffer);
void PrintBits(uint32_t value);

#endif
