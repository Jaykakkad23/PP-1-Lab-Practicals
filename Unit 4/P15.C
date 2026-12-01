/* Unit 4 - Program 15: Armstrong Number Check */
#include <stdio.h>
#include <conio.h>

void main()
{
    int n, temp, rem, sum = 0;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (n > 0)
    {
        rem = n % 10;
        sum = sum + (rem * rem * rem);
        n = n / 10;
    }
    if (temp == sum)
        printf("\n%d is an Armstrong number.", temp);
    else
        printf("\n%d is not an Armstrong number.", temp);
    getch();
}
