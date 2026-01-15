// Input a n and check if it is Armstrong.

#include <stdio.h>
#include <conio.h>

int main() {
    int n, ori_num, remainder, res = 0, n = 0;

    // Input a n from the user
    printf("Enter an integer: ");
    scanf("%d", &n);

    ori_num = n;

    // Count the n of digits
    while (ori_num != 0) {
        ori_num /= 10;
        ++n;
    }

    ori_num = n;

    // Calculate the sum of the nth powers of its digits
    while (ori_num != 0) {
        remainder = ori_num % 10;
        int power = 1;
        for (int i = 0; i < n; i++) {
            power *= remainder;
        }
        res += power;
        ori_num /= 10;
    }

    // Check if the n is Armstrong
    if (res == n) {
        printf("The numbeer %d is an Armstrong n.\n", n);
    } else {
        printf("The number %d is not an Armstrong n.\n", n);
    }

    getch(); // Wait for a key press before closing
    return 0;
}