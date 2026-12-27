//Coying String
#include <stdio.h>

int main(){
  char c[] = "No Country for old man";
  char *t;
  t = c;
  t[0] = 'g';

  printf("%s\n", c);
  return 0;
}
