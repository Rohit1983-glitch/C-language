#include<stdio.h>
#include<conio.h>
int main() {
    int a,b, i, j;
    printf("Enter number of rows: ");
    scanf("%d", &a);
    printf("Enter number of columns: ");
    scanf("%d", &b);
    int arr[a][b];
    printf("Enter elements of the matrix:\n");
    for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
            scanf("%d", &arr[i][j]);}
    }
    printf("\nMatrix form:\n");
    for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");  
    }
    getch();
}