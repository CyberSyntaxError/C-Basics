// Input length and breadth and calculate area of rectangle

#include <stdio.h>
#include <conio.h>

int main() {
    float length, breadth;
    printf("Enter length: ");
    scanf("%f", &length);
    printf("Enter breadth: ");
    scanf("%f", &breadth);
    float area = length * breadth;
    printf("Area of rectangle: %f\n", area);
    getch();
    return 0;
}