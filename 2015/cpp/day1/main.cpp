#include <inttypes.h>

#include <cstdint>
#include <fstream>
#include <ios>
#include <print>
#include <filesystem>

#include "solution.hpp"

int main()
{
    const std::filesystem::path input_path = std::filesystem::path(INPUT_DIR) / "day1" / "input.txt";
    auto                        file       = std::ifstream(input_path);
    if (!file)
    {
        std::print("Could not read file\n");
        return EXIT_FAILURE;
    }
    int32_t floor = find_floor(file);
    std::print("{}\n", floor);

    file.clear();
    file.seekg(0, std::ios::beg);

    int32_t pos = when_basement(file);
    std::print("{}\n", pos);
    return EXIT_SUCCESS;
}
