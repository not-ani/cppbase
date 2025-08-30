#include <gtest/gtest.h>
#include "calculator.h"
#include <vector>

class CalculatorTest : public ::testing::Test {
protected:
    Calculator calc;
    std::vector<double> testNumbers = {1.0, 2.0, 3.0, 4.0, 5.0};
    
    void SetUp() override {}
    void TearDown() override {}
};

TEST_F(CalculatorTest, Add) {
    EXPECT_DOUBLE_EQ(calc.add(testNumbers), 15.0);
    
    std::vector<double> singleNumber = {42.0};
    EXPECT_DOUBLE_EQ(calc.add(singleNumber), 42.0);
    
    EXPECT_THROW(calc.add(std::vector<double>()), std::invalid_argument);
}

TEST_F(CalculatorTest, Average) {
    EXPECT_DOUBLE_EQ(calc.average(testNumbers), 3.0);
    
    std::vector<double> singleNumber = {10.0};
    EXPECT_DOUBLE_EQ(calc.average(singleNumber), 10.0);
    
    EXPECT_THROW(calc.average(std::vector<double>()), std::invalid_argument);
}

TEST_F(CalculatorTest, Max) {
    EXPECT_DOUBLE_EQ(calc.max(testNumbers), 5.0);
    
    std::vector<double> negativeNumbers = {-1.0, -5.0, -2.0};
    EXPECT_DOUBLE_EQ(calc.max(negativeNumbers), -1.0);
    
    EXPECT_THROW(calc.max(std::vector<double>()), std::invalid_argument);
}

TEST_F(CalculatorTest, Min) {
    EXPECT_DOUBLE_EQ(calc.min(testNumbers), 1.0);
    
    std::vector<double> negativeNumbers = {-1.0, -5.0, -2.0};
    EXPECT_DOUBLE_EQ(calc.min(negativeNumbers), -5.0);
    
    EXPECT_THROW(calc.min(std::vector<double>()), std::invalid_argument);
}

TEST_F(CalculatorTest, Multiply) {
    EXPECT_DOUBLE_EQ(calc.multiply(2.0, 3.0), 6.0);
    EXPECT_DOUBLE_EQ(calc.multiply(-2.0, 3.0), -6.0);
    EXPECT_DOUBLE_EQ(calc.multiply(0.0, 5.0), 0.0);
}

TEST_F(CalculatorTest, Divide) {
    EXPECT_DOUBLE_EQ(calc.divide(6.0, 2.0), 3.0);
    EXPECT_DOUBLE_EQ(calc.divide(-6.0, 2.0), -3.0);
    EXPECT_DOUBLE_EQ(calc.divide(5.0, 2.0), 2.5);
    
    EXPECT_THROW(calc.divide(5.0, 0.0), std::invalid_argument);
}