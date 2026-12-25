#include "solution.hpp"
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <print>
#include <string>
#include <vector>

int main()
{
    std::filesystem::path input_path = std::filesystem::path(INPUT_DIR) / "day3" / "input.txt";
    std::ifstream         file       = std::ifstream(input_path);
    if (!file)
    {
        return EXIT_FAILURE;
    }

    std::string                    buffer;
    std::vector<std::vector<char>> mat;
    while (std::getline(file, buffer))
    {
        mat.emplace_back(buffer.begin(), buffer.end());
    }

    std::println("{}", count_squares_grid_aligned(mat));
    std::println("{}", count_squares_grid_general(mat));
    return 0 ;
}
