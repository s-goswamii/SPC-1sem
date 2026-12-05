#include <stdio.h>

int main() {
    float shopping_amount;
    int premium;

    printf("Enter shopping amount: ");
    scanf("%f", &shopping_amount);


    printf("Enter membership status (1 for Premium, 0 for Other): ");
    scanf("%i", &premium);


    if (shopping_amount >= 5000 || premium == 1) {
        printf("You are eligible for a discount.\n");
    } else {
        printf("you are not eligible for a discount.\n");
    }

    return 0;
}
