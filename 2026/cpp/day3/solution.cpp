#include "solution.hpp"
#include <cstdint>

struct coord
{
    uint32_t r, c;
};

uint32_t count_squares(const std::vector<std::vector<char>>& mat)
{
    uint32_t   count = 0;
    uint32_t   n     = mat.size();

    for (uint32_t r = 0; r < n; ++r)
    {
        for (uint32_t c = 0; c < n; ++c)
        {
            const auto& start_element = mat[r][c];
            if (start_element != '#')
            {
                continue;
            }
            for (uint32_t rem = c + 1; rem < n; ++rem)
            {
                uint32_t d = rem - c;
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
