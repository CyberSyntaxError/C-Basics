// Input two numbers and print the greater number.

#include <stdio.h>
#include <conio.h>

int main() {
    int n1, n2;

    // Input two numbers from the user
    printf("Enter first number: ");
    scanf("%d", &n1);
    printf("Enter second number: ");
    scanf("%d", &n2);

    // Compare the two numbers and print the greater one
    if (n1 > n2) {
        printf("The greater number is: %d\n", n1);
    } else if (n2 > n1) {
        printf("The greater number is: %d\n", n2);
    } else {
        printf("Both numbers are equal.\n");
    }

    getch(); // Wait for a key press before closing
    return 0;
}