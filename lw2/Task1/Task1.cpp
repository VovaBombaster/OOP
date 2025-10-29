#include "Numbers.h"
#include <iostream>

int main() {
    std::string line;
    if (!std::getline(std::cin, line))
        return 0;

    try {
        auto nums = ReadNumbers(line);
        ProcessNumbers(nums);
        std::cout << FormatSortedNumbers(nums);
    }
    catch (std::invalid_argument&) {
        std::cout << "ERROR";
    }
    return 0;
}
