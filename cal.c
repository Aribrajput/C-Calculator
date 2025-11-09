#include <stdio.h>

int main() {
    int mainChoice, op;
    float num1, num2, result;

    printf("********** CALCULATOR **********\n");
    printf("1. Basic Operations\n");
    printf("2. Power Operations\n");
    printf("3. Exit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &mainChoice);

    if (mainChoice == 1) {
        // BASIC OPERATIONS MENU
        printf("\n--- BASIC OPERATIONS ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");

        printf("\nChoose operation: ");
        scanf("%d", &op);

        printf("Enter first number: ");
        scanf("%f", &num1);
        printf("Enter second number: ");
        scanf("%f", &num2);

        if (op == 1) {
            result = num1 + num2;
            printf("\nResult = %.2f\n", result);
        } 
        else if (op == 2) {
            result = num1 - num2;
            printf("\nResult = %.2f\n", result);
        } 
        else if (op == 3) {
            result = num1 * num2;
            printf("\nResult = %.2f\n", result);
        } 
        else if (op == 4) {
            if (num2 != 0)
                result = num1 / num2;
            else {
                printf("\nError! Division by zero not allowed.\n");
            }
            printf("\nResult = %.2f\n", result);
        } 
        else {
            printf("\nInvalid operation choice!\n");
        }
    }

    else if (mainChoice == 2) {
        printf("\n--- POWER OPERATIONS ---\n");
        printf("1. Square\n");
        printf("2. Cube\n");

        printf("\nChoose operation: ");
        scanf("%d", &op);

        printf("Enter number: ");
        scanf("%f", &num1);

        if (op == 1) {
            result = num1 * num1;
            printf("\nSquare = %.2f\n", result);
        } 
        else if (op == 2) {
            result = num1 * num1 * num1;
            printf("\nCube = %.2f\n", result);
        } 
        else {
            printf("\nInvalid power operation choice!\n");
        }
    }

    else if (mainChoice == 3) {
        printf("\nExiting calculator... Goodbye!\n");
    }

    else {
        printf("\nInvalid main menu choice!\n");
    }

}
