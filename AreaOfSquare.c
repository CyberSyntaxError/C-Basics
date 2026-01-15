// Input the side and calculate area of square

#include <stdio.h>
#include <conio.h>

int main() {
    float side;
    printf("Enter side: ");
    scanf("%f", &side);
    float area = side * side;
    printf("Area of square: %f\n", area);
    getch();
    return 0;
}