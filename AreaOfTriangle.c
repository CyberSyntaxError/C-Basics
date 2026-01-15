// Input base and height and calculate area of triangle

#include <stdio.h>
#include <conio.h>

int main() {
    float b, h;
    printf("Enter base: ");
    scanf("%f", &b);
    printf("Enter height: ");
    scanf("%f", &h);
    float a = 0.5 * b * h;
    printf("Area of triangle: %f\n", a);
}