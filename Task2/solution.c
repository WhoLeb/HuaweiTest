//
// Created by WhoLeb on 11-Dec-25.
// Copyright (c) 2025 Blainnflare. All rights reserved.
//
#include "solution.h"

#include <stdlib.h>
#include <string.h>

void RemoveDuplicates(char* str)
{
    size_t str_len = strlen(str);
    char* tmp = malloc(sizeof(char) * str_len + 1);

    char* c = str;
    char character = *c;
    size_t counter = 0;
    while (*c != '\0')
    {
        tmp[counter++] = *c;
        while (*c == character)
            c++;
        character = *c;
    }
    tmp[counter++] = '\0';
    strcpy_s(str, counter, tmp);

    free(tmp);
}
