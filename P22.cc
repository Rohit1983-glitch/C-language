#include<stdio.h>
#include<conio.h>
int main() {
    int i;

    printf("Even numbers from 0 to 10:\n");

    for(i = 0; i <= 10; i++) {
        if(i % 2 == 0) {
            printf("%d ", i);
        }
    }
   getch();   
}