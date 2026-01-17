#include <stdio.h>

int main() {
  char buffer[1024];
  snprintf(buffer, sizeof(buffer), "Hello World!\n");
  return 0;
}