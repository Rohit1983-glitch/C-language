#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf( "How many marks did you get : ");
    scanf("%d", &n);

    if (n == 100){
        printf ("Grade = O");
    }
    else if (n >=90){
        printf("Grade = A ");
    }
    else if (n >= 80){
        printf("Grade = B ");
    }
    else if (n >= 70){
        printf("Grade = C ");
    }
    else{
        printf("Fail");
    }
    getch();
}