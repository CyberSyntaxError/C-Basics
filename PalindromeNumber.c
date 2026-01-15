// Input a number and check if it is palindrome or not

#include <stdio.h>
#include <conio.h>

int main() {
    int n, originalNum, reversedNum = 0, remainder;

    // Input a number from the user
    printf("Enter an integer: ");
    scanf("%d", &n);

    originalNum = n;

    // Reverse the number
    while (n != 0) {
        remainder = n % 10;
        reversedNum = reversedNum * 10 + remainder;
        n /= 10;
    }

    // Check if the number is palindrome
    if (originalNum == reversedNum) {
        printf("The number %d is a palindrome.\n", originalNum);
    } else {
        printf("The number %d is not a palindrome.\n", originalNum);
    }

    getch(); // Wait for a key press before closing
    return 0;
}