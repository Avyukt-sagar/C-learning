// Creating strlen function 
#include <stdio.h>

int my_strlen(char *c){
  int count = 0;
  while(c[count] != '\0')
    count++;
  return count;
}

int main(){
  char *s = "Hello , I am Soilder boy";
  printf("the number of byte is %zu", my_strlen(s));
  return 0;
}
