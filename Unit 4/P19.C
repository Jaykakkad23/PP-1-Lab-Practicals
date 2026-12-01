/* Unit 4 - Program 19: Factorial of a Number */
#include <stdio.h>
#include <conio.h>

void main()
{
    int n, i;
    long int fact = 1;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    printf("\nFactorial of %d = %ld", n, fact);
    getch();
}
