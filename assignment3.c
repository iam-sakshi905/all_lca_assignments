#include <stdio.h>

int main() {
    int choice;
    float num1, num2, result;

    // Input two numbers
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    // Display menu
    printf("\n--- Arithmetic Operations Menu ---\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    // Perform operation based on choice
    switch (choice) {
        case 1:
            result = num1 + num2;
            printf("Addition is = %.2f\n", result);
            break;
        case 2:
            result = num1 - num2;
            printf("Subtraction is = %.2f\n", result);
            break;
        case 3:
            result = num1 * num2;
            printf("Multiplication is = %.2f\n", result);
            break;
        case 4:
            if (num2 != 0) {
                result = num1 / num2;
                printf("Division is = %.2f\n", result);
            } else {
                printf("Error! Division by zero is not allowed.\n");
            }
            break;
        default:
            printf("Invalid choice! Please select between 1 and 4.\n");
    }

    return 0;
}
