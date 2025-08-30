#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <vector>

/**
 * Calculator class for mathematical operations
 */
class Calculator {
public:
    /**
     * Add all numbers in a vector
     * @param numbers Vector of numbers to add
     * @return Sum of all numbers
     */
    double add(const std::vector<double>& numbers);
    
    /**
     * Calculate the average of numbers in a vector
     * @param numbers Vector of numbers
     * @return Average of all numbers
     */
    double average(const std::vector<double>& numbers);
    
    /**
     * Find the maximum value in a vector
     * @param numbers Vector of numbers
     * @return Maximum value
     */
    double max(const std::vector<double>& numbers);
    
    /**
     * Find the minimum value in a vector
     * @param numbers Vector of numbers
     * @return Minimum value
     */
    double min(const std::vector<double>& numbers);
    
    /**
     * Multiply two numbers
     * @param a First number
     * @param b Second number
     * @return Product of a and b
     */
    double multiply(double a, double b);
    
    /**
     * Divide two numbers
     * @param a Dividend
     * @param b Divisor
     * @return Quotient of a and b
     * @throws std::invalid_argument if b is zero
     */
    double divide(double a, double b);
    
private:
    /**
     * Check if vector is empty and throw exception if so
     * @param numbers Vector to check
     */
    void checkEmpty(const std::vector<double>& numbers);
};

#endif // CALCULATOR_H