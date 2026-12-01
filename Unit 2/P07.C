/* Unit 2 - Program 7: Square and Cube of a Number */
#include <stdio.h>
#include <conio.h>

void main()
{
    int n;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("\nSquare = %d", n * n);
    printf("\nCube   = %d", n * n * n);
    getch();
}
