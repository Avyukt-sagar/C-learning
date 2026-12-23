// INITILIZATION OF AN ARRAY 
#include <stdio.h>

int main(){
  int a[10] = {0, 0, 1, 2, 3, 4, [8]= 99, 9 }; //Initialized with these elements
  for(int i; i < 10; i++){
    printf("%d\n", a[i]);
  }
  return 0;
}
