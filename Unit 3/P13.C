/* Unit 3 - Program 13: Maximum of Three Values */
#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b, c;
    clrscr();
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a >= b && a >= c)
        printf("\nMaximum = %d", a);
    else if (b >= a && b >= c)
        printf("\nMaximum = %d", b);
    else
        printf("\nMaximum = %d", c);
    getch();
}
