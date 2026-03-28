#include<stdio.h>
#include<conio.h>
int main(){
    int num1,num2,mul;
    printf("Enter Numbers to Multiply \n");
    printf("Number 1 = ");
    scanf("%d",&num1);
    printf("Number 2 = ");
    scanf("%d",&num2);
    
    mul = num1 * num2;
    printf("Answer = %d",mul);
    getch();
}