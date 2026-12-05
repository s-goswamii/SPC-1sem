#include <stdio.h>
int main()
{
    float num;
    int converted;

    printf("Enter a float value: ");
    scanf("%f", &num);

    converted = (int)num;

    printf("Original float value = %.2f\n", num);
    printf("Value after converting to int = %d", converted);

    return 0;
}
