//struct initializers
#include <stdio.h>

int main(){
  struct car{
    char *name;
    float price;
    int speed;
  };

  struct car uranus = {"uranus hole/2big", 18000, 200};

  printf("Name:     %s\n", uranus.name);
  printf("price:    %f\n", uranus.price);
  printf("speed:    %d km/hrs\n", uranus.speed);

  return 0;
}
