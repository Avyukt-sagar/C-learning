//Declaration of struct :
#include <stdio.h>

int main(){
  struct members{
    char *c;
    float price;
    int duration;
  };
  struct members company;

  company.c = "el passion";
  company.price = 19.33;
  company.duration = 5;

  printf("what do you want : %s\n", company.c);
  printf("price ? : %f\n", company.price);
  printf("duration : %d\n", company.duration);

  return 0;
}
