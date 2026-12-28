//
// Created by canius on 12/28/26.
//
#include <stdio.h>

int main() {
    char op;
    float num1, num2;

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);
    switch (op) {
        case '+':
            printf("%f + %f = %f\n", num1, num2, num1 + num2);
            break;

        case '-':
            printf("%f - %f = %f\n", num1, num2, num1 - num2);
            break;

        case '*':
            printf("%f * %f = %f\n", num1, num2, num1 * num2);
            break;

        case '/':
            printf("%f / %f = %f\n", num1, num2, num1 / num2);
            break;

        default:
            printf("Invalid operator!\n");
    }

    return 0;

}