#include<stdio.h>
#include<conio.h>
int main(){
    int a,b,c;
    printf("Enter a number : ");
    scanf("%d",&b);

    for(a=1;a<=10;a++){
        c= (a*b);
        printf("%d ",c);
    }
    getch();
}