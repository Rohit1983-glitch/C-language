#include<stdio.h>
#include<conio.h>

int main() {
    float principal, rate, time, simpleinterest;

    printf("Enter Principal: ");
    scanf("%f", &principal);

    printf("Enter Rate of interest: ");
    scanf("%f", &rate);

    printf("Enter Time (in years): ");
    scanf("%f", &time);

    simpleinterest = (principal * rate * time) / 100;

    printf("Simple Interest = %.2f\n", simpleinterest);

    getch();
}