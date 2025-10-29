#include "Numbers.h"
#include <sstream>
#include <algorithm>
#include <iomanip>
#include <stdexcept>

std::vector<double> ReadNumbers(const std::string& input) {
    std::istringstream iss(input);
    std::vector<double> numbers;
    double x;
    while (iss >> x) {
        numbers.push_back(x);
    }
    if (!iss.eof()) {
        throw std::invalid_argument("ERROR");
    }
    return numbers;
}

void ProcessNumbers(std::vector<double>& numbers) {
    if (numbers.empty()) return;
    double m = *std::min_element(numbers.begin(), numbers.end());
    for (double& v : numbers) {
        v *= m;
    }
}

std::string FormatSortedNumbers(const std::vector<double>& numbers) {
    auto v = numbers;
    std::sort(v.begin(), v.end());
    std::ostringstream oss;
    oss << std::fixed << std::setprecision(3);
    for (size_t i = 0; i < v.size(); ++i) {
        if (i) oss << ' ';
        oss << v[i];
    }
    return oss.str();
}
