#include <stdio.h>

int main(void){
  int a[5]; //Declare an array of 5 integer
  
  a[0] = 9; // Indexing start at 0
  a[1] = 8;
  a[2] = 7;
  a[3] = 6;
  a[4] = 5;

  for(int i = 0; i < 5; i++){
    printf("%d\n", a[i]);
  }
  return 0;
}
