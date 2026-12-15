#include <stdio.h>

int main(){
    int i;
    printf("Enter the number : ");
    scanf("%d", &i);

    if(i > 10){
        printf("%d is greater then 10\n", i);
    }
    else if(i == 10){
        printf("%d is equal to 10\n", i);
    }
  else{
        printf("%d is smaller then 10", i);
    }
   
    return 0;
}
