#include <cstdio>
#include <iostream>

std::string introduction(std::string name, int age) {
  char buf[1024];
  snprintf(buf, sizeof(buf), "Name: %s; Age: %d", name.c_str(), age);
  return buf;
}

int main() {
  std::string s = introduction("John", 25);
  std::cout << s << std::endl;
  return 0;
}