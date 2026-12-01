/* Unit 4 - Program 16: Prime Number Check */
#include <stdio.h>
#include <conio.h>

void main()
{
    int n, i, flag = 0;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n <= 1)
        flag = 1;
    else
    {
        for (i = 2; i <= n / 2; i++)
        {
            if (n % i == 0)
            {
                flag = 1;
                break;
            }
        }
    }
    if (flag == 0)
        printf("\n%d is a Prime number.", n);
    else
        printf("\n%d is not a Prime number.", n);
    getch();
}
