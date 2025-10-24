#include <gtest/gtest.h>
#include <sstream>
#include <cmath>
#include "figure.h"
#include "hexagon.h"
#include "octagon.h"
#include "triangle.h"

TEST(HexagonTest, CreateAndCheckCenter) {
    Point center = {5, 5};
    Hexagon hex(center, 3);
    
    Point result = hex.center();
    EXPECT_NEAR(result.x, 5, 0.001);
    EXPECT_NEAR(result.y, 5, 0.001);
}

TEST(HexagonTest, AreaIsPositive) {
    Point center = {0, 0};
    Hexagon hex(center, 2);
    
    double area = hex.area();
    EXPECT_GT(area, 0);
}

TEST(OctagonTest, CreateAndCheckCenter) {
    Point center = {10, 10};
    Octagon oct(center, 4);
    
    Point result = oct.center();
    EXPECT_NEAR(result.x, 10, 0.001);
    EXPECT_NEAR(result.y, 10, 0.001);
}

TEST(OctagonTest, AreaIsPositive) {
    Point center = {0, 0};
    Octagon oct(center, 3);
    
    double area = oct.area();
    EXPECT_GT(area, 0);
}

TEST(TriangleTest, CreateAndCheckCenter) {
    Point center = {7, 3};
    Triangle tri(center, 5);
    
    Point result = tri.center();
    EXPECT_NEAR(result.x, 7, 0.001);
    EXPECT_NEAR(result.y, 3, 0.001);
}

TEST(TriangleTest, AreaIsPositive) {
    Point center = {0, 0};
    Triangle tri(center, 4);
    
    double area = tri.area();
    EXPECT_GT(area, 0);
}

TEST(FigureTest, DoubleConversionWorks) {
    Point center = {2, 2};
    Hexagon hex(center, 3);
    
    double area1 = hex.area();
    double area2 = static_cast<double>(hex);
    
    EXPECT_DOUBLE_EQ(area1, area2);
}

TEST(FigureTest, InputOutputWorks) {
    Triangle tri;
    std::stringstream input("0 3 4 0 -4 0");
    input >> tri;
    
    std::stringstream output;
    output << tri;
    
    EXPECT_FALSE(output.str().empty());
}

TEST(FigureTest, CompareSameFigures) {
    Point center = {1, 1};
    Hexagon hex1(center, 2);
    Hexagon hex2(center, 2);
    
    EXPECT_TRUE(hex1 == hex2);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}