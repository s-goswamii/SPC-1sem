#include<stdio.h>
int main()
{
int num,temp,sq,part = 1;
printf("enter your num: ");
scanf("%d",&num);
sq = num*num;
temp = num;
while(temp>0){
    part *= 10;
    temp /= 10;

}
int d1 = sq/part;
int d2 = sq%part;
int sum = d1+ d2;

if(sum==num){
    printf("Kaprekar number");

}
else{
    printf("Not a kaprekar number");

}
return 0;
}
