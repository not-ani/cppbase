#include "calculator.h"
#include <numeric>
#include <algorithm>
#include <stdexcept>

double Calculator::add(const std::vector<double>& numbers) {
    checkEmpty(numbers);
    return std::accumulate(numbers.begin(), numbers.end(), 0.0);
}

double Calculator::average(const std::vector<double>& numbers) {
    checkEmpty(numbers);
    return add(numbers) / numbers.size();
}

double Calculator::max(const std::vector<double>& numbers) {
    checkEmpty(numbers);
    return *std::max_element(numbers.begin(), numbers.end());
}

double Calculator::min(const std::vector<double>& numbers) {
    checkEmpty(numbers);
    return *std::min_element(numbers.begin(), numbers.end());
}

double Calculator::multiply(double a, double b) {
    return a * b;
}

double Calculator::divide(double a, double b) {
    if (b == 0.0) {
        throw std::invalid_argument("Division by zero is not allowed");
    }
    return a / b;
}

void Calculator::checkEmpty(const std::vector<double>& numbers) {
    if (numbers.empty()) {
        throw std::invalid_argument("Vector cannot be empty");
    }
}