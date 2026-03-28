#include<stdio.h>
#include<conio.h>
int main(){
    int a,b,c;
    printf("Enter Ram age : ");
    scanf("%d",&a);
    printf("Enter Shyam age : ");
    scanf("%d",&b);
    printf("Enter Ajay age : ");
    scanf("%d",&c);

    if (a > b && a > c){
            printf("Ram is Youngest among three ",a); }
    else if (b > a && b > c){
         printf("Shyam is Youngest among three ",b); }
    else{
         printf("Ajay is Youngest among three ",c);}
    getch();
}