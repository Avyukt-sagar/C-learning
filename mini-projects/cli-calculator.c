#include <stdio.h>

int addition(int a, int b){
return a + b;
}

int subtraction(int a, int b){
  return a - b;
}

int multiplication(int a, int b){
  return a * b;
}

double division(int a, int b){
  return (double)a/b;
}


int main(){
  int a;
  int b;
  char choice;
  printf("============ Welcome to CLI Based Calaculator ==============\n");
  printf("A. addition\n");
  printf("B. subtraction\n");
  printf("C. multiplication\n");
  printf("D. division\n");
  printf("Enter your choice : \n");
  scanf("%c", &choice);


  if(choice == 'A'){
    printf("++++++++++++You want to perform Addition ++++++++++\n");
    printf("Enter the first number : \n");
    scanf("%d", &a);
    printf("Enter the second number : \n");
    scanf("%d", &b);
    int sum = addition(a, b);

    printf("the sum of a & b is :%d\n",sum);
  }
  if(choice == 'B'){
    printf("-----------You want to perform subtraction-------------\n");
    printf("Enter thr first number : \n");
    scanf("%d", &a);
    printf("Enter the second number : \n");
    scanf("%d", &b);

    int subtr_action = subtraction(a, b);
    printf("the subtraction of a & b is : %d\n", subtr_action);
  }
  if(choice == 'C'){
    printf("***********You want to perform multiplication****************\n");
    printf("Enter the first number : \n");
    scanf("%d", &a);
    printf("Enter the second number : \n");
    scanf("%d", &b);

    int Multi = multiplication(a, b);
    printf("the multiplication of a & b is : %d\n", Multi);
  }
  if(choice == 'D'){
    printf("//////////You want to perform division////////////\n");
    printf("Enter the first number :\n");
    scanf("%d", &a);
    printf("Enter the second number :\n");
    scanf("%d", &b);

    if(b == 0){
      printf("INVALID NUMBER, USE BIGGER THEN ZERO\n");

    }else {
       double result = division(a, b);
    printf("The division of a & b is : %.2f\n" , result);
    }
  }

  return 0;
}
