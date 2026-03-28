#include<stdio.h>
#include<conio.h>
int main() {
    int i;

    printf("Numbers from 1 to 5:\n");
    for(i = 1; i <= 5; i++) {
        printf("%d ", i);}

    printf("\nNumbers from 5 to 1:\n");
    for(i = 5; i >= 1; i--) {
        printf("%d ", i); }
        
    getch();
}
