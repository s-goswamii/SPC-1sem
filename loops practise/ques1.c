#include <stdio.h>

int checkPrime(int num);

int main() {
    int num;

    printf("Enter num: ");
    scanf("%d", &num);


    if (checkPrime(num) == 1) {
        printf("prime number.\n");
    } else {
        printf("not a prime number.\n");
    }

    return 0;
}

int checkPrime(int num) {
    if (num <= 1) {
        return 0;
    }

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0;
    }
    }
    return 1;
}