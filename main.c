#include <stdio.h>
#include <string.h>

int main(void) {
  char str[] = "hello";
  int len = strlen(str);
  printf("%s/n", str);
  printf("%d/n", len);
  return 0;
}