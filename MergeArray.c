// Write a program input two array and Merge.

#include <stdio.h>
#include <conio.h>

int main() {
    int n1, n2, i, j;
    
    printf("Enter the number of elements in the first array: ");
    scanf("%d", &n1);
    double arr1[n1];
    
    printf("Enter %d elements for the first array:\n", n1);
    for (i = 0; i < n1; i++) {
        scanf("%lf", &arr1[i]);
    }
    
    printf("Enter the number of elements in the second array: ");
    scanf("%d", &n2);
    double arr2[n2];
    
    printf("Enter %d elements for the second array:\n", n2);
    for (i = 0; i < n2; i++) {
        scanf("%lf", &arr2[i]);
    }
    
    double mergedArr[n1 + n2];
    
    // Merging the two arrays
    for (i = 0; i < n1; i++) {
        mergedArr[i] = arr1[i];
    }
    for (j = 0; j < n2; j++) {
        mergedArr[i + j] = arr2[j];
    }
    
    printf("Merged array:\n");
    for (i = 0; i < n1 + n2; i++) {
        printf("%.2lf ", mergedArr[i]);
    }
    printf("\n");
    
    getch();
    return 0;
}