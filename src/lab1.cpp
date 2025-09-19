#include <iostream>

#include "toBinary.hpp"

int main() {
  int n;
  std::cout << "Введите положительное число: " << std::endl;
  std::cin >> n;

  try {
    const std::vector<int> binary = Converter::ToBinary(n);
    std::cout << "Двочиное представление числа:\n[";
    for (int i = 0; i < binary.size() - 1; i++) {
      std::cout << binary[i] << ", ";
    }
    std::cout << binary.back() << "]" << std::endl;
  } catch (std::invalid_argument& e) {
    std::cerr << e.what() << std::endl;
    return 1;
  }

  return 0;
}