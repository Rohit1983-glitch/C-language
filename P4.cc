#include<stdio.h>
#include<conio.h>
int main(){
    int num1,num2,sub;
    printf("Enter Numbers to Subtract \n");
    printf("Number 1 = ");
    scanf("%d",&num1);
    printf("Number 2 = ");
    scanf("%d",&num2);
    
    sub = num1 - num2;
    printf("Answer = %d",sub);
    getch();
}