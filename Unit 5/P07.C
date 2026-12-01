/* Unit 5 - Program 7: Prime Number Check Using UDF */
#include <stdio.h>
#include <conio.h>

int isPrime(int n)
{
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void main()
{
    int n;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isPrime(n))
        printf("\n%d is a Prime number.", n);
    else
        printf("\n%d is not a Prime number.", n);
    getch();
}
