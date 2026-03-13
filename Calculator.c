/*
 * Project: Simple C Calculator
 * Description: Performs basic arithmetic operations (+, -, *, /)
 * Author:Tohidul Islam Hridoy
 */

#include <stdio.h>

int main() {
    char op;
    double first, second, result;

    printf("==============================\n");
    printf("   Simple C Calculator        \n");
    printf("==============================\n");

    // Taking operator input
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    // Taking two number inputs
    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &first, &second) != 2) {
        printf("Invalid input! Please enter numeric values.\n");
        return 1;
    }

    printf("------------------------------\n");

    // Performing operations based on the operator
    switch (op) {
        case '+':
            result = first + second;
            printf("Result: %.2lf + %.2lf = %.2lf\n", first, second, result);
            break;

        case '-':
            result = first - second;
            printf("Result: %.2lf - %.2lf = %.2lf\n", first, second, result);
            break;

        case '*':
            result = first * second;
            printf("Result: %.2lf * %.2lf = %.2lf\n", first, second, result);
            break;

        case '/':
            if (second != 0) {
                result = first / second;
                printf("Result: %.2lf / %.2lf = %.2lf\n", first, second, result);
            } else {
                printf("Error! Division by zero is undefined.\n");
            }
            break;

        default:
            printf("Error! Operator is not correct.\n");
    }

    printf("==============================\n");

    return 0;
}