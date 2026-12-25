#include "solution.hpp"
#include <cstdint>

#include <ranges>
#include <set>

struct coord
{
    int32_t    r, c;
    friend bool operator<(const coord& a, const coord& b)
    {
        if (a.r != b.r)
        {
            return a.r < b.r;
        }
        return a.c < b.c;
    }
};

uint32_t count_squares_grid_aligned(const std::vector<std::vector<char>>& mat)
{
    uint32_t count = 0;
    int32_t n     = mat.size();

    for (int32_t r = 0; r < n; ++r)
    {
        for (int32_t c = 0; c < n; ++c)
        {
            const auto& start_element = mat[r][c];
            if (start_element != '#')
            {
                continue;
            }
            // Grid - aligned means that we need only to check the 4 corners
            for (int32_t rem = c + 1; rem < n; ++rem)
            {
                int32_t d = rem - c;
                if (d > n - 1 - r)
                {
                    break;
                }
                if (mat[r][rem] == '#' && mat[r + d][c] == '#' && mat[r + d][rem] == '#')
                {
                    ++count;
                }
            }
        }
    }
    return count;
}

uint32_t count_squares_grid_general(const std::vector<std::vector<char>>& mat)
{
    int32_t        count = 0;
    int32_t        n     = mat.size();
    std::set<coord> coords;
    for (int32_t i = 0; i < n * n; ++i)
    {
        if (mat[i / n][i % n] == '#')
        {
            coords.insert(coord{ i / n, i % n });
        }
    }
    for (auto& coord1 : coords)
    {
        for (auto& coord2 : coords)
        {
            if (coord1.r == coord2.r && coord1.c == coord2.c)
            {
                continue;
            }
            auto delta  = coord{ coord2.r - coord1.r, coord2.c - coord1.c };
            auto coord3 = coord{ coord1.r + delta.c, coord1.c - delta.r };
            auto coord4 = coord{ coord2.r + delta.c, coord2.c - delta.r };
            if (coords.contains(coord3) && coords.contains(coord4))
            {
                ++count;
            }
        }
    }
    return count / 4;
}
