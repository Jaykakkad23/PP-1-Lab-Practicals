/* Unit 4 - Program 12: Sum of Digits */
#include <stdio.h>
#include <conio.h>

void main()
{
    int n, rem, sum = 0;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n > 0)
    {
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;
    }
    printf("\nSum of digits = %d", sum);
    getch();
}
