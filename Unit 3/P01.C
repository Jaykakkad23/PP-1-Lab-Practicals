/* Unit 3 - Program 1: Maximum of 2 Values */
#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b;
    clrscr();
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    if (a > b)
        printf("\nMaximum = %d", a);
    else
        printf("\nMaximum = %d", b);
    getch();
}
