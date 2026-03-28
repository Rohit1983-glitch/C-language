#include<stdio.h>
#include<conio.h>
int main(){
    int length,breadth,area,perimeter;
    printf("Enter Length of Rectangle : ");
    scanf("%d", & length);
    printf("Enter breadth of Rectangle : ");
    scanf("%d", &breadth);

    perimeter= 2*(length + breadth);
    printf("Perimeter = %d \n", perimeter);

    area= (length * breadth);
    printf("Area = %d",area);

    getch();
}