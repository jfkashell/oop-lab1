#include <gtest/gtest.h>
#include "pure_number.hpp"

TEST(PureNumber, BasicTrue) {
    EXPECT_TRUE(is_pure_number("0"));
    EXPECT_TRUE(is_pure_number("7"));
    EXPECT_TRUE(is_pure_number("11"));
    EXPECT_TRUE(is_pure_number("000112"));
    EXPECT_TRUE(is_pure_number("1234"));
    EXPECT_TRUE(is_pure_number("1333899"));
}

TEST(PureNumber, BasicFalse) {
    EXPECT_FALSE(is_pure_number(""));
    EXPECT_FALSE(is_pure_number("12a3"));
    EXPECT_FALSE(is_pure_number("321"));
    EXPECT_FALSE(is_pure_number("123450"));
    EXPECT_FALSE(is_pure_number("909"));
}

TEST(PureNumber, LeadingZeros) {
    EXPECT_TRUE(is_pure_number("0000"));
    EXPECT_TRUE(is_pure_number("0009"));
    EXPECT_FALSE(is_pure_number("010"));
}