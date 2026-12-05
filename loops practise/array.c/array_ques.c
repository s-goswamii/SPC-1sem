#include <stdio.h>
void display(int a[], int n)
{
int i;
printf("Array elements: ");
for (i = 0; i < n; i++)
{
printf("%d ", a[i]);
}
printf("\\n");
}
int main()
{
int a[100], n, i;
printf("Enter number of elements: ");
scanf("%d", &n);
printf("Enter %d elements: ", n);
for (i = 0; i < n; i++)
{
scanf("%d", &a[i]);
}
display(a, n);
return 0;
}