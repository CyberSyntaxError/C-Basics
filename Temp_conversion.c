// Input temperature in Fahrenheit and convert into Celsius.

#include <stdio.h>
#include <conio.h>

int main() {
    float f, c;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);
    c = (f - 32) * 5 / 9;
    printf("Temperature in Celsius: %f\n", c);
    getch();
    return 0;
}