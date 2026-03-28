#include<stdio.h>
#include<conio.h>
int main() {
    int x, y, i, j;
    printf("Enter number of rows: ");
    scanf("%d", &x);
    printf("Enter number of columns: ");
    scanf("%d", &y);
    int a[x][y], b[x][y], sum[x][y];    
    printf("Enter elements of first matrix:\n");
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            scanf("%d", &a[i][j]);
        }
    }    
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            scanf("%d", &b[i][j]);
        }
    }    
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    printf("\nSum of matrices:\n");
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    getch();
}