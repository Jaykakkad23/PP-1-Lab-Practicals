/* Unit 5 - Program 3: Reverse of Number Using UDF */
#include <stdio.h>
#include <conio.h>

int reverse(int n)
{
    int rem, rev = 0;
    while (n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    return rev;
}

void main()
{
    int n;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("\nReverse = %d", reverse(n));
    getch();
}
