//Binary file i/o :
#include <stdio.h>

int main(void){
  FILE *bf;
  unsigned char bytes[6] = {5, 9, 13, 255, 0, 6};

  bf = fopen("Output.bin", "wb");

  fwrite(bytes, sizeof(bytes), 6, bf);
  fclose(bf);

  return 0;
}
