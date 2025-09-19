#include <gtest/gtest.h>

#include "toBinary.hpp"

// Число 0
TEST(ToBinaryTest, ProcessZero) {
  const std::vector<int> result = Converter::ToBinary(0);
  ASSERT_EQ(result.size(), 32);
  for (int i = 0; i < result.size(); ++i) {
    ASSERT_EQ(result[i], 0);
  }
}

// Число 1
TEST(ToBinaryTest, ProcessFirst) {
  const std::vector<int> result = Converter::ToBinary(1);
  ASSERT_EQ(result.size(), 32);
  for (int i = 0; i < 31; ++i) {
    ASSERT_EQ(result[i], 0);
  }
  ASSERT_EQ(result[31], 1);
}

// Обычное число
TEST(ToBinaryTest, ProcessCommonNumber) {
  const std::vector<int> result = Converter::ToBinary(1324567809);
  ASSERT_EQ(result.size(), 32);
  for (int i = 31; i >= 0; --i) {
    int expected = (1324567809 >> (31 - i)) & 1;
    ASSERT_EQ(result[i], expected);
  }
}

// Большая степень двойки
TEST(ToBinaryTest, ProcessHighBit) {
  const std::vector<int> result = Converter::ToBinary((1u << 30));
  ASSERT_EQ(result.size(), 32);
  ASSERT_EQ(result[0], 0);
  ASSERT_EQ(result[1], 1);
  for (int i = 2; i < result.size(); ++i) {
    ASSERT_EQ(result[i], 0);
  }
}

// Число с большим количеством единиц в двочином представлении
TEST(ToBinaryTest, ProcessAllOnes) {
  const std::vector<int> result = Converter::ToBinary(0x7FFFFFFF);
  ASSERT_EQ(result.size(), 32);
  ASSERT_EQ(result[0], 0);
  for (int i = 1; i < result.size(); ++i) {
    ASSERT_EQ(result[i], 1);
  }
}

// Отрицательно число
TEST(ToBinaryTest, ProcessNegativeInput) {
  ASSERT_THROW(Converter::ToBinary(-3), std::invalid_argument);
}