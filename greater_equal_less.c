#include <stdio.h>

int main() {
    double num1, num2;

    printf("Enter the first number: ");
    scanf("%lf", &num1);
    printf("Enter the second number: ");
    scanf("%lf", &num2);

    if (num1 > num2) {
        printf("%.2f is greater than %.2f\n", num1, num2);
    } 
    else if (num1 < num2) {
        printf("%.2f is less than %.2f\n", num1, num2);
    } 
    else {
        printf("%.2f is equal to %.2f\n", num1, num2);
    }

    return 0;
}
