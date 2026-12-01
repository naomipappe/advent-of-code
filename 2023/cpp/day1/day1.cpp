#include <fstream>
#include <string>
#include <cassert>
#include <cstdio>
#include <vector>
#include <unordered_map>

int32_t get_number_p1(const std::string& s)
{
    std::size_t size   = s.size();
    int32_t     result = 0;
    for (std::size_t index = 0; index < size; ++index)
    {
        if (std::isdigit(s[index]))
        {
            result += static_cast<char>(s[index] - '0') * 10;
            break;
        }
    }
    for (int32_t rindex = size - 1; rindex >= 0; --rindex)
    {
        if (std::isdigit(s[rindex]))
        {
            result += static_cast<char>(s[rindex] - '0');
            break;
        }
    }
    return result;
}

static const std::vector<std::string> nums = { "one", "1",   "two", "2",     "three", "3",     "four", "4",    "five",
                                               "5",   "six", "6",   "seven", "7",     "eight", "8",    "nine", "9" };

static const std::unordered_map<std::string, int32_t> mapping = {
    { "one", 1 },   { "two", 2 },   { "three", 3 }, { "four", 4 }, { "five", 5 }, { "six", 6 },
    { "seven", 7 }, { "eight", 8 }, { "nine", 9 },  { "1", 1 },    { "2", 2 },    { "3", 3 },
    { "4", 4 },     { "5", 5 },     { "6", 6 },     { "7", 7 },    { "8", 8 },    { "9", 9 }
};

int32_t get_number_p2(const std::string& s)
{
    int32_t                             result = 0;
    std::pair<std::size_t, std::string> found{ std::numeric_limits<std::size_t>::max(), "" };
    for (const auto& num : nums)
    {
        std::size_t pos = s.find(num);
        if (pos != std::string::npos && pos <= found.first)
        {
            found = std::make_pair(pos, num);
        }
    }
    result += mapping.at(found.second) * 10;

    found = { std::numeric_limits<std::size_t>::min(), "" };
    for (const auto& num : nums)
    {
        std::size_t pos = s.rfind(num);
        if (pos != std::string::npos && pos >= found.first)
        {
            found = std::make_pair(pos, num);
        }
    }
    result += mapping.at(found.second);
    return result;
}
int main()
{
    std::ifstream input("input.txt");
    std::string   buffer;
    int32_t       sum = 0;
    while (std::getline(input, buffer))
    {
        int32_t result = get_number_p2(buffer);
        printf("%s -> %d\n", buffer.c_str(), result);
        sum += result;
    }
    printf("Sum: %d", sum);
    return 0;
}