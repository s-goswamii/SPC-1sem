#include <stdio.h>
int main()
{
    int num1;
    float num2;

    printf("Enter an integer: ");
    scanf("%d", &num1);

    printf("Enter a float: ");
    scanf("%f", &num2);
    printf("Sum of %d and %.2f is %.2f\n", num1, num2, num1 + num2);

    return 0;
}

