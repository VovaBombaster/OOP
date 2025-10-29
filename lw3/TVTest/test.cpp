#include "C:\oop\lw3\TVSet.h"
#include <gtest/gtest.h>

TEST(TVSet_InitialState, OffAndZeroChannel)
{
    TVSet tv;
    EXPECT_FALSE(tv.IsOn());
    EXPECT_EQ(tv.GetChannel(), 0);
}

TEST(TVSet_TurnOn_FirstTime, ShouldBeChannel1)
{
    TVSet tv;
    tv.TurnOn();
    EXPECT_TRUE(tv.IsOn());
    EXPECT_EQ(tv.GetChannel(), 1);
}

TEST(TVSet_TurnOffAndOn, RestoresLastChannel)
{
    TVSet tv;
    tv.TurnOn();
    tv.SelectChannel(7);
    tv.TurnOff();
    EXPECT_FALSE(tv.IsOn());
    EXPECT_EQ(tv.GetChannel(), 0);

    tv.TurnOn();
    EXPECT_TRUE(tv.IsOn());
    EXPECT_EQ(tv.GetChannel(), 7);
}

TEST(TVSet_SelectChannel_ValidAndInvalid, OnlyValidIfOnAndInRange)
{
    TVSet tv;
    tv.TurnOn();

    tv.SelectChannel(50);
    EXPECT_EQ(tv.GetChannel(), 50);

    tv.SelectChannel(0);
    EXPECT_EQ(tv.GetChannel(), 50);

    tv.SelectChannel(100);
    EXPECT_EQ(tv.GetChannel(), 50);
}

TEST(TVSet_SelectChannel_OffState, IgnoredWhenOff)
{
    TVSet tv;
    tv.SelectChannel(10);
    EXPECT_FALSE(tv.IsOn());
    EXPECT_EQ(tv.GetChannel(), 0);
}

int main(int argc, char** argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
