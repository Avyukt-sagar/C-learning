// Array and Pointer with both array & pointer notation :

#include <stdio.h>

int main(){
  int a[5] = {10, 13, 16, 19, 21};
  int *p = a;

  for(int i; i<5; i++){
    printf("%d\n", p[i]);
  }
  printf("\n");

  for(int i; i<5; i++){
    printf("%d\n", *(p + i));
  }
  printf("\n");

  for(int i; i<5; i++){
    printf("%d\n", a[i]);
  }
  printf("\n");

  for(int i; i<5; i++){
    printf("%d\n", *(a + i));
  }

  for(int i; i<5; i++){
    printf("%d\n", *(p++));
  }
  return 0;
}
