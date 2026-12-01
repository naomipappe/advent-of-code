#include <cstdlib>
#include <print>
#include <filesystem>
#include <fstream>

#include "solution.hpp"

int main()
{
    const std::filesystem::path input_path = std::filesystem::path(INPUT_DIR) / "day2" / "input.txt";
    auto                        file       = std::ifstream(input_path);
    if (!file)
    {
        std::print("Could not read file\n");
        return EXIT_FAILURE;
    }

    std::println("Wrapping paper area {}", total_wrapping_paper_area_required(file));

    file.clear();
    file.seekg(0, std::ios::beg);

    std::println("Ribbon length {}", total_ribbon_length_required(file));
    return EXIT_SUCCESS;
}
