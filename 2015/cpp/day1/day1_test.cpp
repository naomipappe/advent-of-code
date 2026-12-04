#include "solution.hpp"

#include <gtest/gtest.h>
#include <array>
TEST(Day1, Part1)
{
    std::array<std::pair<const char*, int32_t>, 5> cases = {
        { { "(())", 0 }, { "(((", 3 }, { "))(((((", 3 }, { "())", -1 }, { ")))", -3 } }
    };
    for (const auto& [in, out] : cases)
    {
        auto ss = std::stringstream(in);
        EXPECT_EQ(find_floor(ss), out);
    }
}

TEST(Day1, Part2)
{
    std::array<std::pair<const char*, int32_t>, 2> cases = { { { ")", 1 }, { "()())", 5 } } };
    for (const auto& [in, out] : cases)
    {
        auto ss = std::stringstream(in);
        EXPECT_EQ(when_basement(ss), out);
    }
}
