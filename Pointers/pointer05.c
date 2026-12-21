#include <stdio.h>

int main(){
  int *p;
   printf("%zu\n", sizeof p); // p is an interger pointer 
                              // so sizeof operator prints size of "int*"
  return 0;
}
