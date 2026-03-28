#include<stdio.h>
#include<conio.h>
int main(){
    int num1,num2,add;
    printf("Enter Numbers to Add \n");
    printf("Number 1 = ");
    scanf("%d",&num1);
    printf("Number 2 = ");
    scanf("%d",&num2);
    
    add = num1 + num2;
    printf("Answer = %d",add);
    getch();
}