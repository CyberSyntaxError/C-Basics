// Write a program Input the marks and print the remarks.

#include <stdio.h>
#include <conio.h>

int main() {
    int marks;
    printf("Enter the marks: ");
    scanf("%d", &marks);

    if (marks >= 90 && marks <= 100) {
        printf("Remarks: Excellent\n");
    } else if (marks >= 75 && marks < 90) {
        printf("Remarks: Very Good\n");
    } else if (marks >= 60 && marks < 75) {
        printf("Remarks: Good\n");
    } else if (marks >= 50 && marks < 60) {
        printf("Remarks: Average\n");
    } else if (marks >= 0 && marks < 50) {
        printf("Remarks: Fail\n");
    } else {
        printf("Error: Invalid marks entered.\n");
    }

    getch();
    return 0;
}