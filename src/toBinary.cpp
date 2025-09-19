#include <stdexcept>

#include "toBinary.hpp"

namespace Converter {
std::vector<int> ToBinary(const int n) {
  const int BinaryLength = 32;
  if (n < 0) {
    throw std::invalid_argument("Отрицательное число!");
  }
  int temp = n;
  std::vector<int> binary(BinaryLength);
  for (int i = BinaryLength - 1; i >= 0; --i) {
    binary[i] = temp & 1;
    temp >>= 1;
  }
  return binary;
}
}  // namespace Converter