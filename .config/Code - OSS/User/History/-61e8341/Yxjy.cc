#include <format>
#include <iostream>

std::string introduction(const std::string &name, int age) {
  return std::format("Name: {}; Age: {}", name, age);
}

int main() { std::cout << introduction("John", 25) << "\n"; }
