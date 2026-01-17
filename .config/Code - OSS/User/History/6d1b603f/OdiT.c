#include <stdio.h>

const char *introduction(char name[], int age) {
  static char buffer[1024];
  snprintf(buffer, sizeof(buffer), "Hello! My name is %s and I am %d years old!", name, age);
  return buffer;
}

int main() {
  const char *s = introduction("Matei", 15);
  printf("%s\n", s);
  return 0;
}