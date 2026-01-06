#include <stdio.h>

float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);

int main() {
    float num1, num2, result;
    int choice;

    printf("=================================\n");
    printf("      SIMPLE CALCULATOR SYSTEM   \n");
    printf("=================================\n");

    printf("Enter first number  : ");
    scanf("%f", &num1);

    printf("Enter second number : ");
    scanf("%f", &num2);

    printf("\nSelect Operation:\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            result = add(num1, num2);
            printf("\nResult: %.2f + %.2f = %.2f", num1, num2, result);
            break;

        case 2:
            result = subtract(num1, num2);
            printf("\nResult: %.2f - %.2f = %.2f", num1, num2, result);
            break;

        case 3:
            result = multiply(num1, num2);
            printf("\nResult: %.2f * %.2f = %.2f", num1, num2, result);
            break;

        case 4:
            if (num2 != 0) {
                result = divide(num1, num2);
                printf("\nResult: %.2f / %.2f = %.2f", num1, num2, result);
            } else {
                printf("\nError: Division by zero is not allowed.");
            }
            break;

        default:
            printf("\nInvalid choice! Please select between 1 and 4.");
    }

    printf("\n\nThank you for using the Calculator.\n");

    return 0;
}

float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float multiply(float a, float b) {
    return a * b;
}

float divide(float a, float b) {
    return a / b;
}
