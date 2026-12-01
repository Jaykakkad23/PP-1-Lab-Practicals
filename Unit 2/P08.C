/* Unit 2 - Program 8: Interchange Two Numbers Using Third Variable */
#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b, temp;
    clrscr();
    printf("Enter two numbers (a and b): ");
    scanf("%d %d", &a, &b);
    temp = a;
    a = b;
    b = temp;
    printf("\nAfter Swapping: a = %d, b = %d", a, b);
    getch();
}
