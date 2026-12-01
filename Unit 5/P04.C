/* Unit 5 - Program 4: Sum of Digits Using UDF */
#include <stdio.h>
#include <conio.h>

int sumOfDigits(int n)
{
    int rem, sum = 0;
    while (n > 0)
    {
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;
    }
    return sum;
}

void main()
{
    int n;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("\nSum of digits = %d", sumOfDigits(n));
    getch();
}
