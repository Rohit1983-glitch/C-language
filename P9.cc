#include<stdio.h>
#include<conio.h>
int main() {
    float radius, volume;
    printf("Enter radius of the sphere: ");
    scanf("%f", &radius);

    volume = (4/3) * 3.14159 * (radius * radius * radius);

    printf("Volume of Sphere = %.2f\n", volume);

    getch();
}