#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];                                                                                               
    float basicSalary;
    float hra;
    float da;
    float grossSalary;
};
int main() {
    struct Employee emp;

    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);

    getchar(); 
    printf("Enter Employee Name: ");
    fgets(emp.name, sizeof(emp.name), stdin);
    emp.name[strcspn(emp.name, "\n")];

    printf("Enter Basic Salary: ");
    scanf("%f", &emp.basicSalary);

    emp.hra = 0.20f * emp.basicSalary;
    emp.da = 0.10f * emp.basicSalary;
    emp.grossSalary = emp.basicSalary + emp.hra + emp.da;


    printf("ID            : %d\n", emp.id);
    printf("Name          : %s\n", emp.name);
    printf("Basic Salary  : %.2f\n", emp.basicSalary);
    printf("HRA           : %.2f\n", emp.hra);
    printf("DA            : %.2f\n", emp.da);
    printf("Gross Salary  : %.2f\n", emp.grossSalary);

    return 0;
}