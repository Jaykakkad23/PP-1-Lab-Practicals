/* Unit 3 - Program 14: Minimum of Three Values */
#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b, c;
    clrscr();
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a <= b && a <= c)
        printf("\nMinimum = %d", a);
    else if (b <= a && b <= c)
        printf("\nMinimum = %d", b);
    else
        printf("\nMinimum = %d", c);
    getch();
}
