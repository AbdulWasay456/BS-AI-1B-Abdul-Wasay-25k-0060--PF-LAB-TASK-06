#include <stdio.h>

int main() {
    int n, i, fact;
    char choice;

    do {
        printf("Enter a positive integer: ");
        scanf("%d", &n);

        fact = 1;
        for (i = 1; i <= n; i++) {
            fact = fact * i;
        }

        printf("Factorial of %d = %d\n", n, fact);

        printf("Do you want to continue? (Y/N): ");
        scanf(" %c", &choice);

    } while (choice == 'Y' || choice == 'y');

    printf("Program ended.\n");

    return 0;
}
