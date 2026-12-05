#include <stdio.h>

int main() {
    float marks, attendance;

    printf("Enter student's marks: ");
    scanf("%f", &marks);

    printf("Enter student's attendance percentage: ");
    scanf("%f", &attendance);


    if (marks >= 80.0 && attendance >= 85.0) {
        printf("\nThe student is eligible.\n");
    } else {
        printf("\nThe student is not eligible.\n");
    }

    return 0;
}
