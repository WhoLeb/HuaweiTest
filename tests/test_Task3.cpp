//
// Created by WhoLeb on 11-Dec-25.
// Copyright (c) 2025 Blainnflare. All rights reserved.
//

#include <gtest/gtest.h>
#include <cstdint>
#include <vector>
#include <initializer_list>
#include <algorithm>

void ApplyFunction(std::vector<uint32_t>& data);

static std::vector<uint32_t> MyRun(std::initializer_list<uint32_t> init)
{
    std::vector<uint32_t> v(init);
    ApplyFunction(v);
    return v;
}

TEST(ApplyFunctionTests, ExampleFromTask_WithDuplicates)
{
    auto result = MyRun({5, 2, 7, 1, 4, 4, 3, 2, 1, 9});
    std::vector<uint32_t> expected = {29, 31, 33, 34, 35, 36, 37};
    EXPECT_EQ(result, expected);
}

TEST(ApplyFunctionTests, SingleSeller)
{
    auto result = MyRun({5});
    std::vector<uint32_t> expected = {0};
    EXPECT_EQ(result, expected);
}

TEST(ApplyFunctionTests, TwoSellers_DistinctValues)
{
    auto result = MyRun({3, 10});
    std::vector<uint32_t> expected = {3, 10};
    EXPECT_EQ(result, expected);
}

TEST(ApplyFunctionTests, AllEqualSellers)
{
    auto result = MyRun({4, 4, 4});
    std::vector<uint32_t> expected = {8};
    EXPECT_EQ(result, expected);
}

TEST(ApplyFunctionTests, ContainsZeros)
{
    auto result = MyRun({0, 5, 10});
    std::vector<uint32_t> expected = {5, 10, 15};
    EXPECT_EQ(result, expected);
}

TEST(ApplyFunctionTests, DuplicatedSumsAreDeduplicatedAndSorted)
{
    auto result = MyRun({1, 2, 3, 6});
    std::vector<uint32_t> expected = {6, 9, 10, 11};
    EXPECT_EQ(result, expected);
}

TEST(ApplyFunctionTests, DifferentSellersSameTotal)
{
    auto result = MyRun({1, 2, 3, 3});
    std::vector<uint32_t> expected = {6, 7, 8};
    EXPECT_EQ(result, expected);
}