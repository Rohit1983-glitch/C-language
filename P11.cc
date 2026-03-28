#include<stdio.h>
#include<conio.h>

int main() {
    int num1, num2;
    printf("Enter number 1: ");
    scanf("%d", &num1);
    printf("Enter number 2 : ");
    scanf("%d", &num2);

    if (num1 > num2) {
        printf("Largest number is: %d\n", num1);} 
    else{
        printf("Largest number is: %d\n", num2);} 

     getch();
}