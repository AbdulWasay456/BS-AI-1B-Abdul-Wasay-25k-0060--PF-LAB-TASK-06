#include <stdio.h>

int main() {
    int num, n, firstDigit, lastDigit, sum;

    printf("Enter a number: ");
    scanf("%d", &num);

    lastDigit = num % 10;

    for (n = num; n >= 10; n = n / 10) {
    }

    firstDigit = n;
    sum = firstDigit + lastDigit;

    printf("First digit = %d\n", firstDigit);
    printf("Last digit  = %d\n", lastDigit);
    printf("Sum of first and last digit = %d\n", sum);

    return 0;
}
