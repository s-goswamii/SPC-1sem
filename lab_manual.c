#include <stdio.h>

int main() {
    int a, b, c, d, addition;

    printf("enter a: ");
    scanf("%d", &a);
    printf("enter b: ");
    scanf("%d", &b);

     // Arithmetic
    printf("Arithmetic:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);


    // Post-increment
    printf("\nIncrement and Decrement\n");
    c = a++; // c gets the current value of a, then a increases by 1
    printf("value of c = %d\n", c); 

    // Post-decrement
    d = a--; // d gets the current value of a (which was increased), then a decreases by 1
    printf("value of d = %d\n", d);

    // Relational
     printf("\nRelational:\n");
    printf("a > b  : %d\n", a > b);
    printf("a == b : %d\n", a == b);

// Bitwise
    printf("\nBitwise:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    return 0;


    // Logical
    if (a > 0 && b > 0) {
        printf("Both values are greater than 0\n");
    } else {
        printf("At least one value is less than or equal to 0\n"); // Fixed logical description
    }

    return 0; // Added standard return
}
  