#include <stdio.h>
#include <conio.h>
int main()
{
    float num1, num2, div;
    printf("Enter Numbers to Divide \n");
    printf("Numerator = ");
    scanf("%f", &num1);
    printf("Denominator = ");
    scanf("%f", &num2);
    if (num2 != 0)
    {
        div = num1 / num2;
        printf("Answer = %.2f", div);
    }
    else
    {
        printf("Denominator cannot be zero");
    }
    getch();
}