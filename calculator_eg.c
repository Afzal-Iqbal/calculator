#include <stdio.h>
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);

int main() {
    double num1, num2, result;
    char operation;

    printf("Enter the first number: ");
    scanf("%lf", &num1);
    printf("Enter the second number: ");
    scanf("%lf", &num2);

    printf("Enter the operation (+, -, *, /): ");
    scanf(" %c", &operation);

    if (operation == '+') {
        result = add(num1, num2);
        printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
    } else if (operation == '-') {
        result = subtract(num1, num2);
        printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
    } else if (operation == '*') {
        result = multiply(num1, num2);
        printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
    } else if (operation == '/') {
        if (num2 != 0) {
            result = divide(num1, num2);
            printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
        } else {
            printf("Error: Division by zero is not allowed.\n");
        }
    } else {
        printf("Invalid operation. Please use one of +, -, *, /.\n");
    }

    return 0;
}

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}


double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}
