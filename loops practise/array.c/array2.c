#include <stdio.h>

int main() {
    float x[10], value, total;
    int i;

    printf("ENTER 10 REAL NUMBERS:\n");
    for (i = 0; i < 10; i++) {
        scanf("%f", &value);
        x[i] = value;
    }

    total = 0.0;
    for (i = 0; i < 10; i++) {
        total = total + x[i] * x[i];
    }

    printf("\n");
    for (i = 0; i < 10; i++) {
        printf("x[%2d] = %5.2f\n", i + 1, x[i]);
    }
    printf("\nTotal = %.2f\n", total);

    return 0;
}