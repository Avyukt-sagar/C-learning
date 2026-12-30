//Writing Text file 

#include <stdio.h>

int main(){
  FILE *sp;
  int x = 43;

  sp = fopen("output.txt" , "w");

  fputs("Hello", sp);
  fputc('\n', sp);
  fputs("Hello humans!\n", sp);
  fprintf(sp , "x = %d\n", x);

  fclose(sp);
  return 0;
}
