#include <stdio.h>

int main(void){
  FILE *s;
  int c;
  s = fopen("test01.txt", "r");

  while((c = fgetc(s)) != EOF)
    printf("%c",c);
  fclose(s);
return 0;
}
