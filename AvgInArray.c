// Write a program  to find Average of the elements of an array.

#include <stdio.h>
#include <conio.h>

int main() {
    int n, i;
    double sum = 0.0, average;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    double arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%lf", &arr[i]);
        sum += arr[i];
    }

    average = sum / n;
    printf("Average of the elements: %.2lf\n", average);

    getch();
    return 0;
}