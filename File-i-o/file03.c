#include <stdio.h>

int main(){

  FILE *tp;
  char s[512];
  int mass;
  double len;

  tp = fopen("test02.txt", "r");

  if(tp == NULL){
    perror("fopen");
    return 1;
  }
  while(fscanf(tp, "%s %d %lf", s, &mass, &len) != EOF )
    printf("%s whale, %d kg, %lf mtr\n",s, mass, len);
  fclose(tp);

  return 0;
}
