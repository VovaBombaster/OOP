#include "gtest/gtest.h"
#include "../Task1/Numbers.h"   

TEST(ReadNumbers, testOne) {
    auto v = ReadNumbers("2.0 4 -1.5");
    ASSERT_EQ(v.size(), 3u);
    EXPECT_DOUBLE_EQ(v[0], 2.0);
    EXPECT_DOUBLE_EQ(v[1], 4.0);
    EXPECT_DOUBLE_EQ(v[2], -1.5);
}

TEST(ReadNumbers, testError) {
    EXPECT_THROW(ReadNumbers("ab 4.5 7"), std::invalid_argument);
}

TEST(ProcessNumbers, testTwo) {
    std::vector<double> v{ 2.0, 4.0, -1.5 };
    ProcessNumbers(v);
    EXPECT_DOUBLE_EQ(v[0], -3.0);
    EXPECT_DOUBLE_EQ(v[1], -6.0);
    EXPECT_DOUBLE_EQ(v[2], 2.25);
}

TEST(FormatSorted   Numbers, testThree) {
    std::vector<double> v{ -3.0, 2.25, -6.0 };
    EXPECT_EQ(FormatSortedNumbers(v), "-6.000 -3.000 2.250");
}

TEST(Full, testFour) {
    auto v = ReadNumbers("10 7 4");
    ProcessNumbers(v);
    EXPECT_EQ(FormatSortedNumbers(v), "16.000 28.000 40.000");
}

TEST(Empty, testFive) {
    auto v = ReadNumbers("");
    ProcessNumbers(v);
    EXPECT_EQ(FormatSortedNumbers(v), "");
}
