#include "solution.hpp"
#include <charconv>
#include <cstdint>
#include <cstdlib>
#include <fstream>
#include <filesystem>
#include <print>
#include <string>
#include <vector>

int main()
{
    const std::filesystem::path input_path = std::filesystem::path(INPUT_DIR) / "day1" / "input.txt";
    std::ifstream               input      = std::ifstream(input_path);

    if (!input)
    {
        std::println(stderr, "Could not open file at {}", input_path.string());
        return EXIT_FAILURE;
    }

    std::string           buffer;
    std::vector<uint32_t> inputs;
    inputs.reserve(1961);
    while (std::getline(input, buffer))
    {
        uint32_t id;
        std::from_chars(buffer.data(), buffer.data() + buffer.size(), id);
        inputs.push_back(id);
    }
    uint32_t p1 = first3(inputs, [](const u32_pair& a, const u32_pair& b) { return a.second > b.second; });
    std::println("Answer {}", p1);

    uint32_t p2 = first3(inputs, [](const u32_pair& a, const u32_pair& b) { return a.second < b.second; });
    std::println("Answer {}", p2);
    return EXIT_SUCCESS;
}
