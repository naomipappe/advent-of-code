#include "solution.hpp"
#include <cstdint>

int32_t find_floor(std::istream& in)
{
    int32_t floor = 0;
    while (!in.eof())
    {
        char c = in.get();
        if (c == '(')
        {
            ++floor;
        }
        else if (c == ')')
        {
            --floor;
        }
    }
    return floor;
}

int32_t when_basement(std::istream& in)
{
    int32_t counter = 0;
    int32_t floor   = 0;
    while (!in.eof() && floor >= 0)
    {
        char c = in.get();
        if (c == '(')
        {
            ++floor;
            ++counter;
        }
        else if (c == ')')
        {
            --floor;
            ++counter;
        }
    }
    return counter;
}