#include<stdio.h>
#include<conio.h>

int main() {
    int num1;
    printf("Enter number : ");
    scanf("%d", &num1);
    
    if (num1 > 0 ) {
        printf("Number is positive \n");} 
    else if (num1 < 0 ){
        printf("Number is negative \n");}
    else{
        printf("Number is zero ");
    } 

     getch();
}