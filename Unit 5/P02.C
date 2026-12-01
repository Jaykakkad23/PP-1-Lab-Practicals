/* Unit 5 - Program 2: Factorial Using UDF */
#include <stdio.h>
#include <conio.h>

long int factorial(int n)
{
    int i;
    long int f = 1;
    for (i = 1; i <= n; i++)
        f = f * i;
    return f;
}

void main()
{
    int n;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("\nFactorial = %ld", factorial(n));
    getch();
}
