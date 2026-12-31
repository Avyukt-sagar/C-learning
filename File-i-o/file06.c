//reading back from binary file (Output.bin)
#include <stdio.h>

int main(){

  FILE *fp;
  unsigned char c;

  fp = fopen("Output.bin", "rb");

  while(fread(&c, sizeof(char), 1, fp) > 0)
    printf("%d\n",c);

  fclose(fp);
  return 0;
}
