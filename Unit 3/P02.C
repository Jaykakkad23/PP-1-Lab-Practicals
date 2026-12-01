/* Unit 3 - Program 2: Minimum of 2 Values */
#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b;
    clrscr();
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    if (a < b)
        printf("\nMinimum = %d", a);
    else
        printf("\nMinimum = %d", b);
    getch();
}
