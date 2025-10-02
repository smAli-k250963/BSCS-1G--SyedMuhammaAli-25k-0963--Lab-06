#include <stdio.h>

int main() {
    int num, firstdigit, lastdigit, sum;
    printf("Enter a number: ");
    scanf("%d", &num);
    lastdigit = num % 10;

    for(firstdigit = num; firstdigit >= 10; firstdigit = firstdigit / 10);
    sum = firstdigit + lastdigit;
    printf("First digit = %d\n", firstdigit);
    printf("Last digit = %d\n", lastdigit);
    printf("Sum of first and last digit = %d\n", sum);

    return 0;
}