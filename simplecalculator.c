#include <stdio.h>

int main() {
    char operator;
    double num1, num2, result;

    // Ask user for the math operator
    printf("Enter an operator (+, -, *, /): ");
    scanf("%c", &operator);

    // Ask user for the two numeric inputs
    printf("Enter two numbers separated by a space: ");
    scanf("%lf %lf", &num1, &num2);

    // Process calculation based on the operator
    switch (operator) {
        case '+':
            result = num1 + num2;
            printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
            break;
            
        case '-':
            result = num1 - num2;
            printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
            break;
            
        case '*':
            result = num1 * num2;
            printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
            break;
            
        case '/':
            // Safety check to prevent crash from dividing by zero
            if (num2 != 0.0) {
                result = num1 / num2;
                printf("%.2lf / %.2lf = %.2lf\n", num1, num2, result);
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
            
        default:
            printf("Error: Invalid operator chosen.\n");
    }

    return 0;
}
