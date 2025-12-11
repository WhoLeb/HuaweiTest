/*
 * 1)	Напишите функцию, которая принимает на вход беззнаковое целое число (uint32_t)
 *      и печатает его двоичное представление как в памяти (решение на чистом C).
 */

#include "solution.h"

extern int gEndianness;

int main()
{
    FigureOutEndianness();

    uint32_t value = 0x80000000u;

    PrintBits(value);
    return 0;
}

