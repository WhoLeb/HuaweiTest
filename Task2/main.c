//
// Created by WhoLeb on 11-Dec-25.
// Copyright (c) 2025 Blainnflare. All rights reserved.
//

/*

2)	Напишите функцию, удаляющую последовательно дублирующиеся символы в строке (решение на чистом C):

void remove_dups(char* str);
// sample

char data[] = "aaa CCC aaaaa";
remove_dups(data);
printf("%s\n", data);

// "a С a"


Я не понял обязательно ли в получаемой строке символы разделены пробелом.
Буду решать, будто они могут быть не разделены (пробел тоже просто символ, поэтому вот)
 */

#include <stdio.h>

void RemoveDuplicates(char* str);

int main()
{
    char data[] = "aaa CCC aaaaa";
    RemoveDuplicates(data);
    printf("%s\n", data);
    return 0;
}

