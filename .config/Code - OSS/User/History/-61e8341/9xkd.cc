#include <cstdio>
#include <iostream>

std::string introduction(std::string name, int age) {
  char buf[1024];
  snprintf(buf, sizeof(buf), "My name is %s and I am %d years old", name, age);
  return "";
}

int main() {
  std::cout << "Hello World!\n";
  return 0;
}