// Input 5 digit numbers and calculate sum of its digits

#include <stdio.h>
#include <conio.h>

int main() {
    int num, sum = 0;
    printf("Enter a 5-digit number: ");
    scanf("%d", &num);
    
    for (int i = 0; i < 5; i++) {
        sum += num % 10; // Add last digit to sum
        num /= 10;       // Remove last digit
    }
    
    printf("Sum of digits: %d\n", sum);
    getch();
    return 0;
}