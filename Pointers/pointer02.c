// Pointers type
#include <stdio.h>

int main(void){
  int i = 100;
  int *p;

  p = &i;
  printf("%d\n", i);
  printf("%p\n", &i);

  return 0;
}
