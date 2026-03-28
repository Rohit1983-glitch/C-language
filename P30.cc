#include<stdio.h>
#include<conio.h>
int main(){
    int i,j,c;

    for (i=1;i<=5;i++){
        printf("\n");
        for(c=0;c<=(5-i);c++){
            printf(" ");        }
        for (j=1;j<=i;j++){
            printf("*");
        }
    }
    getch();
}