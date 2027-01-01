//pointers Arithmatics
#include <stdio.h>

int main(void){
  int  a[5] = {10, 20, 30, 40, 50};
  int *p;
  p = a;  // p is pointing toward the first element of the array 
  // we can also write it like this : p = &a[0];

  for (int i; i<5; i++){
    printf("%d\n", *(p + i));
  }
  return 0;
}
