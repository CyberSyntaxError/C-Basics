// Input two numbers and swap them.

#include <stdio.h>
#include <conio.h>

int main() {
    int a, b, temp;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    
    // Swapping
    temp = a;
    a = b;
    b = temp;
    
    printf("After swapping:\n");
    printf("First number: %d\n", a);
    printf("Second number: %d\n", b);
    
    getch();
    return 0;
}