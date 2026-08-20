#include <stdio.h>

int main() {
    int a, b;
    int addition, multiplication;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    addition = a + b;
    multiplication = a * b;

    printf("Addition = %d\n", addition);
    printf("Multiplication = %d\n", multiplication);

    return 0;
}
