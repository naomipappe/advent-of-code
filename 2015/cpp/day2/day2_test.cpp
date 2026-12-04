#include "solution.hpp"

#include <gtest/gtest.h>
#include <array>
TEST(Day1, Part1)
{
    std::array<std::pair<const char*, int32_t>, 2> cases = { { { "2x3x4", 58 }, { "1x1x10", 43 } } };
    for (const auto& [in, out] : cases)
    {
        auto ss = std::stringstream(in);
        EXPECT_EQ(total_wrapping_paper_area_required(ss), out);
    }
}

TEST(Day1, Part2)
{
    std::array<std::pair<const char*, int32_t>, 2> cases = { { { "2x3x4", 34 }, { "1x1x10", 14 } } };
    for (const auto& [in, out] : cases)
    {
        auto ss = std::stringstream(in);
        EXPECT_EQ(total_ribbon_length_required(ss), out);
    }
}
