#include<stdio.h>
#include<conio.h>
int main() {
    int i = 0;
    
    while (i <= 10) {
        if (i == 3) {
            i++;
            continue;
        }
        printf("%d ", i);
        i++;
    }
    getch();
}