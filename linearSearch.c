// Write a program for Linear search.

#include <stdio.h>
#include <conio.h>

int main() {
    int n, i, found = 0;
    double target;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    double arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%lf", &arr[i]);
    }

    printf("Enter the element to search for: ");
    scanf("%lf", &target);

    for (i = 0; i < n; i++) {
        if (arr[i] == target) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("Element %.2lf found in the array.\n", target);
    } else {
        printf("Element %.2lf not found in the array.\n", target);
    }

    getch();
    return 0;
}