// Input a number and check if it is even or odd.

#include <stdio.h>
#include <conio.h>

int main() {
    int number;

    // Input a number from the user
    printf("Enter a number: ");
    scanf("%d", &number);

    // Check if the number is even or odd
    if (number % 2 == 0) {
        printf("The number %d is even.\n", number);
    } else {
        printf("The number %d is odd.\n", number);
    }

    getch(); // Wait for a key press before closing
    return 0;
}