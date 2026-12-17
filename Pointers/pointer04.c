#include <stdio.h>

void increment(int* p){
  *p = *p + 1;
}

int main(){
  int i = 10;
  int *g = &i;

  printf("i is %d\n", i);
  printf("i is now %d\n", *g);

  increment(g);
  printf("%d\n", i);

  return 0;
}
