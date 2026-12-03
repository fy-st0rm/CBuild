#include <stdio.h>

int foo_value(void);
int xyz_value(void);

int main(void) {
  printf("%d\n", foo_value() + xyz_value());
  return 0;
}
