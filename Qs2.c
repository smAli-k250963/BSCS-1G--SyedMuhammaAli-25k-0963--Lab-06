//Write a C program that user performs multiplication and division without using the * and / operators.
#include <stdio.h>

int main() {
    int num1,num2,result,quotient,remainder,operator;
    printf("Enter the two numbers you want to multiply or divide.");
    printf("Enter First number: ");
    scanf("%d" , &num1);
    printf("Enter second number: ");
    scanf("%d" , &num2);
    printf("Enter operator you want to use:\n1.multiply\n2.divide\n");
    scanf("%d" , &operator);
    if (operator == 1) {
        for (int i = 0; i < num2; i++) {
            result += num1;
        }
        printf("Result = %d\n", result);
    }
    else if (operator == 2) {
        if (num2 == 0) {
            printf("Error: Division by zero!\n");
            return 0;
        } else {
            int dividend = num1;
            while (dividend >= num2) {
                dividend -= num2;
                quotient++;
            }
            remainder = dividend;
            printf("Quotient = %d, Remainder = %d\n", quotient, remainder);
        }
    } else {
        printf("Invalid choice!\n");
    }
    return 0;
}
