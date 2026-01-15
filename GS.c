/*
If Basic salary is input through keyboard write a program to calculate gross salary. Where,
  da is 10% of bs.
  ta is 12% of bs.
  hra is 10% of bs.
    gross salary= bs+da+ta+hra
*/

#include <stdio.h>
#include <conio.h>

int main() {
    float bs, da, ta, hra, gs;
    printf("Enter basic salary: ");
    scanf("%f", &bs);
    
    da = 0.10 * bs;  // Dearness Allowance
    ta = 0.12 * bs;  // Travel Allowance
    hra = 0.10 * bs; // House Rent Allowance
    
    gs = bs + da + ta + hra;
    
    printf("Gross Salary: %f\n", gs);
    
    getch();
    return 0;
}