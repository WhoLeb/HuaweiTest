//
// Created by WhoLeb on 11-Dec-25.
// Copyright (c) 2025 Blainnflare. All rights reserved.
//

#include <gtest/gtest.h>
#include <cstring>

extern "C" void RemoveDuplicates(char* str);

static std::string RunRemoveDuplicates(const char* s)
{
    char buf[256];
    std::strncpy(buf, s, sizeof(buf));
    buf[sizeof(buf)-1] = '\0';
    RemoveDuplicates(buf);
    return std::string(buf);
}

TEST(RemoveDuplicatesTests, EmptyString)
{
    EXPECT_EQ(RunRemoveDuplicates(""), "");
}

TEST(RemoveDuplicatesTests, SingleChar)
{
    EXPECT_EQ(RunRemoveDuplicates("a"), "a");
}

TEST(RemoveDuplicatesTests, AllSameChars)
{
    EXPECT_EQ(RunRemoveDuplicates("aaaaaa"), "a");
}

TEST(RemoveDuplicatesTests, SimpleText)
{
    EXPECT_EQ(RunRemoveDuplicates("aaabbcddd"), "abcd");
}

TEST(RemoveDuplicatesTests, SampleFromTask)
{
    EXPECT_EQ(RunRemoveDuplicates("aaa CCC aaaaa"), "a C a");
}

TEST(RemoveDuplicatesTests, NoDuplicates)
{
    EXPECT_EQ(RunRemoveDuplicates("abcdef"), "abcdef");
}

TEST(RemoveDuplicatesTests, MixedCaseNotEqual)
{
    EXPECT_EQ(RunRemoveDuplicates("aaAAaa"), "aAa");
}

TEST(RemoveDuplicatesTests, LeadingDuplicates)
{
    EXPECT_EQ(RunRemoveDuplicates("   abc"), " abc");
}

TEST(RemoveDuplicatesTests, TrailingDuplicates)
{
    EXPECT_EQ(RunRemoveDuplicates("abc    "), "abc ");
}

TEST(RemoveDuplicatesTests, DuplicatesAroundSpaces)
{
    EXPECT_EQ(RunRemoveDuplicates("aa  bb   cc"), "a b c");
}

TEST(RemoveDuplicatesTests, ComplexPattern)
{
    EXPECT_EQ(RunRemoveDuplicates("aa--==+++___xxx"), "a-=+_x");
}