#include <stdio.h>
#include <string.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks[3];
    float total;
    float percentage;
};

int main() {
    struct Student s;

    printf("Enter Roll Number: ");
    scanf("%d", &s.rollNumber);

    getchar(); 
    printf("Enter Student Name: ");
    fgets(s.name, sizeof(s.name), stdin);

    s.name[strcspn(s.name, "\n")];

    s.total = 0;
    printf("Enter marks for 3 subjects (out of 100 each):\n");
    for (int i = 0; i < 3; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &s.marks[i]);
        s.total += s.marks[i];
    }

    s.percentage = (s.total / 300.0f) * 100.0f;

    printf("\nStudent Result\n");
    printf("Roll Number : %d\n", s.rollNumber);
    printf("Name        : %s\n", s.name);
    // printf("Marks       : %.2f, %.2f, %.2f\n", s.marks[0], s.marks[1], s.marks[2]);
    printf("Total Marks : %.2f\n", s.total);
    printf("Percentage  : %.2f%%\n", s.percentage);

    return 0;
}

