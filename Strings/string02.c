//String Variable as Arrays 


//char s[14] = "Hello World!";
//same as 
//char s[] = "Hello, world!";

#include <stdio.h>

int main(void){
  char s[] = "Hello, world!";
  for(int i = 0; i < sizeof(s)-1; i++){
    printf("%c", s[i]);
  }
return 0;
}


