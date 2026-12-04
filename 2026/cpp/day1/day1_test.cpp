#include "solution.hpp"

#include <gtest/gtest.h>

#include <cstdint>
#include <array>

TEST(Day1, Part1)
{
    std::array<uint32_t, 21> inputs = { 57, 57, 55, 57, 76, 78, 57, 45, 43, 78, 43,
                                        76, 43, 78, 57, 45, 57, 76, 43, 43, 76 };
    EXPECT_EQ(first3(inputs, [](const u32_pair& a, const u32_pair& b) { return a.second > b.second; }), 186276);
}

TEST(Day1, Part2)
{
    std::array<uint32_t, 21> inputs = { 57, 57, 55, 57, 76, 78, 57, 45, 43, 78, 43,
                                        76, 43, 78, 57, 45, 57, 76, 43, 43, 76 };
    EXPECT_EQ(first3(inputs, [](const u32_pair& a, const u32_pair& b) { return a.second < b.second; }), 193050);
}
