#include "solution.hpp"

#include <gtest/gtest.h>

#include <ranges>
#include <vector>

std::vector<std::vector<char>> as_mat(std::string_view in)
{
    std::vector<std::vector<char>> mat;
    for (auto line : std::ranges::views::split(in, '\n'))
    {
        if (!line.empty())
        {
            mat.emplace_back(line.begin(), line.end());
        }
    }
    return mat;
}

TEST(Day3, Part1)
{
    EXPECT_EQ(count_squares_grid_aligned(as_mat(R"(#...#
.....
.....
.....
#...#
)")),
              1);
    EXPECT_EQ(count_squares_grid_aligned(as_mat(R"(.#..#
.....
.....
.#..#
.....
)")),
              1);
    EXPECT_EQ(count_squares_grid_aligned(as_mat(R"(.....
.....
.##..
.##..
.....
)")),
              1);
    EXPECT_EQ(count_squares_grid_aligned(as_mat(R"(#.###
.##.#
##.##
.#.#.
.##.#
)")),
              1);
    EXPECT_EQ(count_squares_grid_aligned(as_mat(R"(#..#
.##.
.##.
#..#
)")),
              2);
    EXPECT_EQ(count_squares_grid_aligned(as_mat(R"(#...#
.....
..#.#
.....
#.#.#
)")),
              2);
    EXPECT_EQ(count_squares_grid_aligned(as_mat(R"(#...#..
.......
..#...#
.......
#...#..
.......
..#...#
)")),
              2);
    EXPECT_EQ(count_squares_grid_aligned(as_mat(R"(.##..
.##.#
.....
#.##.
..##.
)")),
              2);
    EXPECT_EQ(count_squares_grid_aligned(as_mat(R"(#.#.#
.....
#.#.#
.....
#.#.#)")),
              5);
    EXPECT_EQ(count_squares_grid_aligned(as_mat(R"(#####
#####
#####
#####
#####
)")),
              30);
}
