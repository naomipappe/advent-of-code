#include "solution.hpp"
#include <cstdint>
#include <cstdlib>
#include <print>
#include <fstream>
#include <filesystem>
#include <string>

int main()
{
    std::filesystem::path input_path = std::filesystem::path(INPUT_DIR) / "day2" / "input.txt";
    std::ifstream         file       = std::ifstream(input_path);
    if (!file)
    {
        std::println(stderr, "Could not open file at {}", input_path.string());
        return EXIT_FAILURE;
    }
    std::string buffer;
    std::getline(file, buffer);
    uint32_t answer = distance_travelled(buffer);
    std::println("Answer {}", answer);
    uint32_t answer_greedy = distance_travelled_greedy(buffer);
    std::println("Answer {}", answer_greedy);

    return EXIT_SUCCESS;
}
