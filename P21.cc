#include<stdio.h>
#include<conio.h>
int main() {
    int i = 10;

    printf("Counting to 100 by 10:\n");

    while(i <= 100) {
        printf("%d ", i);
        i += 10;
    }
    getch();
}