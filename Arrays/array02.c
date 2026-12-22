// LENGTH OF INTEGER
#include <stdio.h>

int main(){
  int a[5];

  printf("%zu\n", sizeof(int)); // print the size of integer
  printf("%zu\n", sizeof a); // print the size of the array a ( 5 * 4 = 20)

  printf("%zu\n", sizeof a / sizeof(int)); // 20 / 4 = 5(number of elements in an Array)

  return 0; 
}
