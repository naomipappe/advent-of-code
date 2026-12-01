#include "solution.hpp"

#include <algorithm>
#include <charconv>
#include <cstdint>
#include <string>
#include <string_view>

struct Dimensions
{
    uint32_t length, width, height;
};

Dimensions parse_dim_manual(std::string_view in)
{
    Dimensions  dims{};
    std::size_t pos1, pos2 = 0;
    pos1 = in.find_first_of('x');
    pos2 = in.find_last_of('x');
    std::from_chars(in.data(), in.data() + pos1, dims.length);
    std::from_chars(in.data() + pos1 + 1, in.data() + pos2, dims.width);
    std::from_chars(in.data() + pos2 + 1, in.data() + in.size(), dims.height);
    return dims;
}

uint32_t total_wrapping_paper_area_required(std::istream& stream)
{
    uint32_t total_area = 0;

    uint32_t    side_a{ 0 }, side_b{ 0 }, side_c{ 0 };
    std::string buffer;
    while (std::getline(stream, buffer))
    {
        auto dimensions = parse_dim_manual(buffer);
        side_a          = dimensions.length * dimensions.width;
        side_b          = dimensions.width * dimensions.height;
        side_c          = dimensions.length * dimensions.height;
        total_area += 2 * (side_a + side_b + side_c) + std::min({ side_a, side_b, side_c });
    }
    return total_area;
}

uint32_t total_ribbon_length_required(std::istream& stream)
{
    uint32_t total_length = 0;

    uint32_t           side_a{ 0 }, side_b{ 0 }, side_c{ 0 };
    static std::string buffer;
    while (std::getline(stream, buffer))
    {
        auto dimensions = parse_dim_manual(buffer);
        side_a          = 2 * (dimensions.length + dimensions.width);
        side_b          = 2 * (dimensions.width + dimensions.height);
        side_c          = 2 * (dimensions.length + dimensions.height);
        total_length += std::min({ side_a, side_b, side_c }) + dimensions.length * dimensions.width * dimensions.height;
    }

    return total_length;
}
