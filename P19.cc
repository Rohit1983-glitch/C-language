#include<stdio.h>
#include<conio.h>
int main(){
    int a = 1 ;
    int b = 10;
    printf("Numbers from 1 to 10 \n");
    while (a <= 10){
        printf("%d ",a);
        a++;}
        
    printf ("\n");

    printf("Numbers form 10 to 1 \n");
    while (b >=1){
        printf ("%d ",b);
        b--;}
    getch();
}