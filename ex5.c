#include <stdio.h>
int main(void) {
  char str[] = "hello,world";
  int len = 0;
  while (str[len] != '\0') {
    len++;
  }
  printf("str=%s ", str);
  printf("len=%d\n", len);
  return 0;
}