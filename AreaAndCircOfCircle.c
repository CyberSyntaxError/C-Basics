// Input radius and calculate area and circumference of circle.

#include <stdio.h>
#include <conio.h>

int main() {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    float a = 3.14 * r * r;
    float c = 2 * 3.14 * r;
    printf("Area of circle: %f\n", a);
    printf("Circumference of circle: %f\n", c);
    getch();
    return 0;
}