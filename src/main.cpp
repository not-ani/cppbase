#include <iostream>
#include <vector>
#include <string>
#include "utils.h"
#include "calculator.h"

int main() {
    std::cout << "Welcome to MonkeyCpp!" << std::endl;
    
    // Example usage of utility functions
    std::string message = "Hello, World!";
    std::cout << "Original: " << message << std::endl;
    std::cout << "Uppercase: " << Utils::toUpperCase(message) << std::endl;
    
    // Example usage of calculator
    Calculator calc;
    std::vector<double> numbers = {1.5, 2.3, 3.7, 4.1};
    
    std::cout << "\nCalculator Demo:" << std::endl;
    std::cout << "Numbers: ";
    for (double num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    std::cout << "Sum: " << calc.add(numbers) << std::endl;
    std::cout << "Average: " << calc.average(numbers) << std::endl;
    std::cout << "Max: " << calc.max(numbers) << std::endl;
    std::cout << "Min: " << calc.min(numbers) << std::endl;
    
    return 0;
}