#include <stdio.h>

int main() {
    int age;
    int test;

  
    printf("Enter your age: ");
    scanf("%d", &age);


    printf("Did you pass the driving test? (1 for passed, 0 for failed): ");
    scanf("%d", &test);

  
    if (age >= 18 && test == 1) {
        printf("You are eligible for a driving license.\n");
    } else {
        printf("You are not eligible for a driving license.\n");
    }

    return 0;
}
