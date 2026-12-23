// ARRAY TO POINTER
#include <stdio.h>

int main(){
  int a[4] = {10, 1, 2, 3};
  int *p;

  p = &a[0]; // is equal to p = a
  printf("%d\n", *p);

 return 0;
}
