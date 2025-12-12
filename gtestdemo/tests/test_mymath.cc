#include <gtest/gtest.h>
#include "mymath.h"

TEST(MyMathTest, Add)
{
    EXPECT_EQ(add(1, 2), 3);
}

TEST(MyMathTest, Sub)
{
    EXPECT_EQ(sub(5, 3), 2);
}
