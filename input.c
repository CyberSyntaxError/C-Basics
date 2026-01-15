// Input two numbers and print their sum.			

#include <stdio.h>
#include <conio.h>

int main() {
    int a, b;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    int sum = a + b;
    printf("Sum: %d\n", sum);
    getch();
    return 0;
}
