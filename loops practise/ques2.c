#include <stdio.h>

int reverseNumber(int num);

int main() {
    int num, reversed;

    printf("Enter an num: ");
    scanf("%d", &num);

  
    reversed = reverseNumber(num);

    printf("Reversed number: %d\n", reversed);

    return 0;
}

int reverseNumber(int num) {
    int reversed = 0, remainder;

    while (num != 0) {
        remainder = num % 10;  
        reversed = reversed * 10 + remainder; 
        num /= 10;                        
    }

    return reversed;
}