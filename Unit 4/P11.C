/* Unit 4 - Program 11: Calculate Power Value (x^y) */
#include <stdio.h>
#include <conio.h>

void main()
{
    int x, y, i;
    long int res = 1;
    clrscr();
    printf("Enter base (x) and exponent (y): ");
    scanf("%d %d", &x, &y);
    for (i = 1; i <= y; i++)
    {
        res = res * x;
    }
    printf("\n%d ^ %d = %ld", x, y, res);
    getch();
}
