#include <gtest/gtest.h>
#include "utils.h"

class UtilsTest : public ::testing::Test {
protected:
    void SetUp() override {}
    void TearDown() override {}
};

TEST_F(UtilsTest, ToUpperCase) {
    EXPECT_EQ(Utils::toUpperCase("hello"), "HELLO");
    EXPECT_EQ(Utils::toUpperCase("Hello World"), "HELLO WORLD");
    EXPECT_EQ(Utils::toUpperCase("123abc"), "123ABC");
    EXPECT_EQ(Utils::toUpperCase(""), "");
}

TEST_F(UtilsTest, ToLowerCase) {
    EXPECT_EQ(Utils::toLowerCase("HELLO"), "hello");
    EXPECT_EQ(Utils::toLowerCase("Hello World"), "hello world");
    EXPECT_EQ(Utils::toLowerCase("123ABC"), "123abc");
    EXPECT_EQ(Utils::toLowerCase(""), "");
}

TEST_F(UtilsTest, Trim) {
    EXPECT_EQ(Utils::trim("  hello  "), "hello");
    EXPECT_EQ(Utils::trim("hello"), "hello");
    EXPECT_EQ(Utils::trim("   "), "");
    EXPECT_EQ(Utils::trim(""), "");
}

TEST_F(UtilsTest, Split) {
    auto result = Utils::split("a,b,c", ',');
    EXPECT_EQ(result.size(), 3);
    EXPECT_EQ(result[0], "a");
    EXPECT_EQ(result[1], "b");
    EXPECT_EQ(result[2], "c");
    
    auto result2 = Utils::split("hello world", ' ');
    EXPECT_EQ(result2.size(), 2);
    EXPECT_EQ(result2[0], "hello");
    EXPECT_EQ(result2[1], "world");
}

TEST_F(UtilsTest, Contains) {
    EXPECT_TRUE(Utils::contains("hello world", "world"));
    EXPECT_TRUE(Utils::contains("hello world", "hello"));
    EXPECT_FALSE(Utils::contains("hello world", "xyz"));
    EXPECT_TRUE(Utils::contains("hello", "hello"));
}