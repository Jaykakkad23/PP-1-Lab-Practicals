/* Unit 2 - Program 9: Interchange Two Numbers Without Third Variable */
#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b;
    clrscr();
    printf("Enter two numbers (a and b): ");
    scanf("%d %d", &a, &b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("\nAfter Swapping: a = %d, b = %d", a, b);
    getch();
}
