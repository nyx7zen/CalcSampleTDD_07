// calc_sample_test.cpp
#include <gtest/gtest.h>
#include "calc_sample.hpp"

// ── 기본 테스트 ──────────────────────────────────────
TEST(CalcSampleTest, Plus) {
    EXPECT_EQ(3,  CalcSample::sum(1, 2));
    EXPECT_EQ(5,  CalcSample::sum(4, 1));
    EXPECT_EQ(0,  CalcSample::sum(0, 0));
    EXPECT_EQ(-5, CalcSample::sum(-3, -2));
}

// ── 파라미터화 테스트 ────────────────────────────────
class SumTest
    : public ::testing::TestWithParam<std::tuple<int, int, int>> {};

TEST_P(SumTest, Check) {
    auto [a, b, expected] = GetParam();
    EXPECT_EQ(expected, CalcSample::sum(a, b));
}

INSTANTIATE_TEST_SUITE_P(Cases, SumTest,
    ::testing::Values(
        std::make_tuple( 1,  2,  3),
        std::make_tuple( 4,  1,  5),
        std::make_tuple( 0,  0,  0),
        std::make_tuple(-3, -2, -5)
    ));