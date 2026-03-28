#include<stdio.h>
#include<conio.h>
int main() {
    int i = 1;

    printf("Numbers from 1 to 10:\n");

    do {
        printf("%d ", i);
        i++;
    } while(i <= 10);
    getch();
}