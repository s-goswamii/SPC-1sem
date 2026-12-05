#include <stdio.h>
int main()
{
    char name[50];
    int age;
    unsigned int roll_no;

    printf("Enter student name: ");
    scanf("%s", &name);

    printf("Enter student age: ");
    scanf("%d", &age);
    
    printf("Enter student roll no: ");
    scanf("%d", &roll_no);

    printf("Student name: %s\n", name);
    printf("Student age: %d\n", age);
    printf("Roll number: %u\n", roll_no);

    return 0;
}
