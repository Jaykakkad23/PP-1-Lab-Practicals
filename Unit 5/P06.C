/* Unit 5 - Program 6: Armstrong Number Check Using UDF */
#include <stdio.h>
#include <conio.h>

int isArmstrong(int n)
{
    int temp = n, rem, sum = 0;
    while (n > 0)
    {
        rem = n % 10;
        sum = sum + (rem * rem * rem);
        n = n / 10;
    }
    return (temp == sum);
}

void main()
{
    int n;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isArmstrong(n))
        printf("\n%d is an Armstrong number.", n);
    else
        printf("\n%d is not an Armstrong number.", n);
    getch();
}
