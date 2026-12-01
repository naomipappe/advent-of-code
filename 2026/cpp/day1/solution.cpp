#include "solution.hpp"
#include <algorithm>
#include <cstdint>
#include <iterator>
#include <vector>
#include <unordered_map>

uint32_t first3(const std::span<uint32_t> inputs, std::function<bool(const u32_pair&, const u32_pair&)> comp)
{
    std::unordered_map<uint32_t, uint32_t> freq_map;
    for (auto v : inputs)
    {
        ++freq_map[v];
    }

    std::vector<u32_pair> values(std::make_move_iterator(freq_map.begin()), std::make_move_iterator(freq_map.end()));
    std::partial_sort(values.begin(), values.begin() + 3, values.end(), comp);
    return values[0].first * values[1].first * values[2].first;
}
