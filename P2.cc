#include<stdio.h>
#include<conio.h>
int main(){
    float num;
    printf("Enter a Number upto two decimals : ");
    scanf("%f", &num);
    printf("You entered : %.2f",num);
    getch();
}