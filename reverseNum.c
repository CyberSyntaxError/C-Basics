// Display reverse of a number

#include <stdio.h>
#include <conio.h>

int main() {
    int n, reversed = 0;
    int remainder;

    // Input a number from the user
    printf("Enter an integer: ");
    scanf("%d", &n);

    // Reverse the number
    while (n != 0) {
        remainder = n % 10;
        reversed = reversed * 10 + remainder;
        n /= 10;
    }

    // Display the reversed number
    printf("Reversed number: %d\n", reversed);

    getch(); // Wait for a key press before closing
    return 0;
}