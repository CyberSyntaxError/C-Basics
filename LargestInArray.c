// Write a program to find Largest element of an array.

#include <stdio.h>
#include <conio.h>

int main() {
    int n, i;
    double largest;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    double arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%lf", &arr[i]);
    }

    largest = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("Largest element in the array: %.2lf\n", largest);

    getch();
    return 0;
}