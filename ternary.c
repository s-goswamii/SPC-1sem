#include<stdio.h>
int main()


{
int a,b,c;
int min,max,median;
printf("enter three num: ");
scanf("%d%d%d",&a,&b,&c);

max = (a>b)?((a>c)?a:c):((b>c)?b:c);
min = (a<b)?((a<c)?a:c):((b<c)?b:c);

median =  a + b + c - min - max;
printf("Max is: %d\n", max);
printf("Min is: %d\n", min);
printf("Median = %d\n", median);
return 0;
}