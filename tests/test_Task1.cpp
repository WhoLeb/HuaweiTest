//
// Created by WhoLeb on 11-Dec-25.
// Copyright (c) 2025 Blainnflare. All rights reserved.
//
#include <gtest/gtest.h>
#include <cstdint>
#include <cstring>

// Твоя функция
extern "C"
{
    extern int gEndianness;
    void FigureOutEndianness();
    void ConvertToBits(uint32_t value, char* retBuffer);
}

static std::string ToBits(uint32_t v)
{
    char buf[33];
    ConvertToBits(v, buf);
    return std::string(buf);
}

TEST(ConvertToBitsTests, MachineIsLittleEndian)
{
    FigureOutEndianness();
    ASSERT_TRUE(gEndianness == 0) << "Эти тесты написаны под little-endian.";
}


TEST(ConvertToBitsTests, ZeroValue)
{
    EXPECT_EQ(ToBits(0u), "00000000000000000000000000000000");
}

TEST(ConvertToBitsTests, AllOnes)
{
    EXPECT_EQ(ToBits(0xFFFFFFFFu), "11111111111111111111111111111111");
}

// байты 0x01 0x00 0x00 0x00
// биты  00000001 00000000 00000000 00000000
TEST(ConvertToBitsTests, LittleEndian_LowestBit)
{
    EXPECT_EQ(ToBits(0x00000001u),
              "00000001000000000000000000000000");
}

// байты 0x00 0x00 0x00 0x80
// биты  00000000 00000000 00000000 10000000
TEST(ConvertToBitsTests, LittleEndian_HighestBit)
{
    EXPECT_EQ(ToBits(0x80000000u),
              "00000000000000000000000010000000");
}

// байты 0xFF 0x00 0x00 0x00
// биты  11111111 00000000 00000000 00000000
TEST(ConvertToBitsTests, LittleEndian_LowByteFF)
{
    EXPECT_EQ(ToBits(0x000000FFu),
              "11111111000000000000000000000000");
}

// байты 0x00 0x00 0x00 0xFF
// биты  00000000 00000000 00000000 11111111
TEST(ConvertToBitsTests, LittleEndian_HighByteFF)
{
    EXPECT_EQ(ToBits(0xFF000000u), "00000000000000000000000011111111");
}

// байты 0xEF 0xBE 0xAD 0xDE
// биты  11101111 10111110 10101101 11011110
TEST(ConvertToBitsTests, LittleEndian_ArbitraryPattern)
{
    EXPECT_EQ(ToBits(0xDEADBEEFu), "11101111101111101010110111011110");
}