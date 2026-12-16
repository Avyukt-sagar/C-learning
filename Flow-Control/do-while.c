#include <stdio.h>

int main(void){
  int i = 10; // Put 10 insted of 0 and do-while loop run's once .
  do{
    printf("i is %d\n", i);
    i++;
  } while(i < 10);

  return 0;
}

// the difference between do-while and while loop is 
// let's say i = 10; and we run a while loop with condition of 
// i < 10 , in this case while loop didn't run 
// but in the do-while condititon , if the condititon is false it will run once 
