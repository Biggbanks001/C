#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
   double num1, num2, answer;
   char operator;

   printf("A simple calculator in c\n");
   printf("-----------------\n");

   printf("Enter the first number:\n");
   scanf("%lf", &num1);

   printf("What operation do you want to perform (+, -, *, /):\n");
   scanf(" %c", &operator);
   
   printf("Enter the second number:\n");
   scanf("%lf", &num2);
   
    if (operator == '+') {
        answer = num1 + num2;
    }
    else if (operator == '-') {
        answer = num1 - num2;
    }
      
    else if (operator == '*') {
        answer = num1 * num2;  
    }
   
    else if (operator == '/') {
        answer = num1 / num2;
    
    }
    
    printf("The answer of %.2lf %c %.2lf is %.2lf", num1, operator, num2, answer);



    return 0;
    
    


}