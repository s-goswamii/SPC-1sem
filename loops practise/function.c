#include<stdio.h>
void in(){
    printf("namaste");
    }
void fr(){
        printf("bonjour");
    }
    int main(){
printf(" enter i for indian and f for french: ");
char ch;
scanf("%c",&ch);

if(ch=='i'){
    in();
}
else if (ch =='f'){
fr();
}
else{
    printf("invalid");
}



    }
