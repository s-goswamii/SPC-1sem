#include <stdio.h>

int main() {

    float num1, num2, num3, average;

    printf("Enter num 1: ");
    scanf("%f",&num1);
    printf("Enter num 2: ");
    scanf("%f",&num2);
    printf("Enter num 3: ");
    scanf("%f",&num3);
    
    
    average = (num1 + num2 + num3) / 3;

    printf("The average marks is: %.2f\n", average);

    return 0;
}
