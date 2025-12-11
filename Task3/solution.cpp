//
// Created by WhoLeb on 11-Dec-25.
// Copyright (c) 2025 Blainnflare. All rights reserved.
//

#include "solution.h"

#include <algorithm>
#include <vector>
#include <numeric>

void ApplyFunction(std::vector<uint32_t> &data)
{
    uint32_t sum = std::accumulate(data.begin(), data.end(), 0u);
    std::for_each(data.begin(), data.end(), [&](uint32_t& v) { v = sum - v;});
    std::sort(data.begin(), data.end());
    auto it = std::unique(data.begin(), data.end());
    data.erase(it, data.end());
}
