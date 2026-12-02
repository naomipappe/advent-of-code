#include "solution.hpp"

#include <gtest/gtest.h>

TEST(Day2, Part1)
{
    EXPECT_EQ(distance_travelled("roygbv"), 11);
    EXPECT_EQ(distance_travelled("vbgyor"), 30);
    EXPECT_EQ(distance_travelled("vvvvvv"), 35);
}

TEST(Day2, Part2)
{
    EXPECT_EQ(distance_travelled_greedy("rybryb"), 32);
    EXPECT_EQ(distance_travelled_greedy("groovyyoyo"), 55);
    EXPECT_EQ(distance_travelled_greedy("roygbvroygbvroygbv"), 103);
}
