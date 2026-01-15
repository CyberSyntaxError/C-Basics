// Input principle amount, rate and time and calculate S.I. 

#include <stdio.h>
#include <conio.h>

int main() {
    float p, r, t;
    printf("Enter rate: ");
    scanf("%f", &r);
    printf("Enter time in years: ");
    scanf("%f", &t);
    printf("Enter principal amount: ");
    scanf("%f", &p);
    float si = ((p * r * t) / 100);
    printf("SI: %f\n", si);
    getch();
    return 0;
}
