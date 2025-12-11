//
// Created by WhoLeb on 11-Dec-25.
// Copyright (c) 2025 Blainnflare. All rights reserved.
//

/*
 * 3)	На рынок было приглашено N продавцов с пирогами, каждый должен был принести заранее заданное количество пирогов.
 * К сожалению один продавец не пришел. Распечатайте по возрастанию все возможные варианты суммарного количества пирогов на рынке (C++ 17):

 * Пример ввода:
 * 10 5 2 7 1 4 4 3 2 1 9
 * Первое число 10 – количество торговцев, далее идет сколько каждый из них должен был принести пирогов.

 * Здесь говорится о вводе, поэтому считываю ввод.
 *
 * Также как я понял это задание на понимание С++17 поэтому сделал его с уклоном в функции из стандартной библиотеки.
 *
 * ну и как я понял, все возможные - значит без повторений
 */
#include "solution.h"

#include <iostream>
#include <vector>

std::vector<uint32_t> ReadInput();

int main()
{
    std::vector<uint32_t> data = ReadInput();

    ApplyFunction(data);

    for (const auto& val : data) {
        std::cout << val << " ";
    }

    return 0;
}

std::vector<uint32_t> ReadInput()
{
    uint32_t count;
    std::cin >> count;
    std::vector<uint32_t> input(count);
    for (uint32_t i = 0; i < count; i++)
        std::cin >> input[i];
    return input;                           // NRVO, все впорядке
}

