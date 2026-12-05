#include <stdio.h>

int countNumbers();

int main() {
    int total = countNumbers();

    printf("Total numbers entered: %d\n", total);

    return 0;
}
int countNumbers() {
    int num, count = 0;

    printf("Enter numbers (enter 0 to stop):\n");

    while (1) {
        scanf("%d", &num);

        if (num == 0) {
            break;
        }
        count++;
    }
    return count;
}