// Write a program enter three number and find Largest among 3 numbers.

#include <stdio.h>
#include <conio.h>

int main() {
    double num1, num2, num3;

    printf("Enter three numbers: ");
    scanf("%lf %lf %lf", &num1, &num2, &num3);

    if (num1 >= num2 && num1 >= num3) {
        printf("Largest number is: %.2lf\n", num1);
    } else if (num2 >= num1 && num2 >= num3) {
        printf("Largest number is: %.2lf\n", num2);
    } else {
        printf("Largest number is: %.2lf\n", num3);
    }

    getch();
    return 0;
}