#include <stdio.h>

int main(){
  FILE *fp;
  char c[100];
  int linecount = 0;

  fp = fopen("test01.txt", "r");
  while(fgets(c, sizeof c, fp) != NULL)
    printf("%d: %s", ++linecount, c);
  fclose(fp);
  return 0;
}
