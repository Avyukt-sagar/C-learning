#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char str[50];
    int shopping = -1;

    printf("Welcome to the 7eleven sir\n");
    printf("What would you like to buy\n");

    if(fgets(str, sizeof(str), stdin) == NULL){
    return 1;
  }

   str[strcspn(str, "\n")] = '\0';
   if(strcmp(str, "tea") == 0){
    shopping = 0;
  }
   else if(strcmp(str, "apple") == 0){
   shopping = 1;
  }
   else if(strcspn(str, "watches") == 0){
    shopping = 2;
  }
  else{
    printf("Invalid Product\n!");
  }
   printf("I would like to buy %s\n", str);

    switch (shopping){
        case 0:
            printf(">>Yes sir, we have tea ,which tea would you like to buy\n");
            printf(">> western tea or asian tee :\n");
            char str1[10];

            if(fgets(str1, sizeof(str1), stdin) == NULL){
            return 1;
      }
            str1[strcspn(str1, "\n")] = '\0';
            printf("I would like to buy %s\n", str1);
            if(strcmp(str1, "western") == 0){
                printf("Great choice sir, it would be total of $8 sir\n");
            }
            else if(strcmp(str1, "asian") == 0) {
                printf("Excellent choice sir , it would be total of $20 sir");
            }
            
            break;
        case 1:
            int str2;
            int dcal;
            printf(">> Yes sir we have apples\nit's 5 bucks per kilogram\n");
            printf(">> how much apples would you like to buy\n");
            scanf("%d", &str2);
            dcal = str2 * 5;
            printf("That's total of %d\n", dcal);

        case 2:
             int str3;
             printf("Yes sir we have custom watches\n");
             printf("Would you like to buy custom watches sir\n");
             printf("The base price for these watches is $800 sir\n");
             printf("Plus $30 on every piece of coustomization\n");
             printf("If Piece is imported you have to pay extra $100 for each piece Plus texes\n");

             printf(">>No thanks\nFuckers, trying to scam me ");
            break;
    }
    return 0;
}
