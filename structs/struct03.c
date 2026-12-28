#include <stdio.h>

 struct car{
    char *name;
    float price;
    int speed;
  };

void set_price(struct car *c, float new_price){
  //(*c).price = new_price;  works ,but ugly :(
  c->price = new_price;
}

int main(void){
  struct car uranus = {.name = "Uranus 2/big", .price = 19000, .speed = 200};
  set_price(&uranus, 15000);
  printf("%s\n%f\n%d",uranus.name, uranus.price, uranus.speed);

  return 0;
}






