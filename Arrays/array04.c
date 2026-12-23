#include <stdio.h>
#define COUNT 5

int main(){
  int a[COUNT] = {1, [COUNT-3]=2, 3, 4};
  for(int i = 0; i < 5; i++){
    printf("%d\n", a[i]);
  }
  return 0;
}
