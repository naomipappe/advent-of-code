#include "solution.hpp"
#include <algorithm>
#include <cstdint>
#include <array>

static constexpr std::string_view sequence = "roygbv";
static constexpr uint32_t         len      = sequence.size();

uint32_t s_to_i(char c)
{
    switch (c)
    {
        case 'r':
            return 0;
        case 'o':
            return 1;
        case 'y':
            return 2;
        case 'g':
            return 3;
        case 'b':
            return 4;
        case 'v':
            return 5;
    }
    return 6;
}

uint32_t distance_travelled_from_to(char src, char dst)
{
    if (src == dst)
    {
        return 6;
    }
    uint32_t distance = 0;
    uint32_t ptr      = s_to_i(src);
    while (sequence[ptr] != dst)
    {
        ptr = (ptr + 1) % len;
        ++distance;
    }
    return distance;
}

uint32_t distance_travelled(std::string_view input)
{
    uint32_t distance = 0;
    uint32_t ptr      = 0;
    for (auto c : input)
    {
        do
        {
            ptr = (ptr + 1) % len;
            ++distance;
        } while (sequence[ptr] != c);
    }
    return distance;
}

uint32_t distance_travelled_greedy(std::string_view input)
{
    std::array<uint32_t, 6> counts{};

    uint32_t distance = 0;
    uint32_t ptr      = 0;
    for (auto c : input)
    {
        ++counts[s_to_i(c)];
    }

    while (std::ranges::any_of(counts, [](uint32_t v) { return v > 0; }))
    {
        char     src = sequence[ptr];
        uint32_t max = 0;
        char     dst;
        for (uint32_t i = 0; i < 6; ++i)
        {
            if (counts[i] > 0)
            {
                uint32_t cur = distance_travelled_from_to(src, sequence[i]);
                if (cur > max)
                {
                    max = cur;
                    dst = sequence[i];
                }
            }
        }
        --counts[s_to_i(dst)];
        ptr = s_to_i(dst);
        distance += max;
    }

    return distance;
}
