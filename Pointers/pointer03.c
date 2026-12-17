// dereferencing 
#include <stdio.h>

int main(){
  int i;
  int *p;

  i = 20;
  p = &i;

  *p = 100; // this is dereferencing 

  printf("%d\n",i);
  printf("%d\n", *p);

  return 0;
}
