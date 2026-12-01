/* Unit 4 - Program 17: Prime Numbers up to User Series */
#include <stdio.h>
#include <conio.h>

void main()
{
    int n, i, j, flag;
    clrscr();
    printf("Enter upper limit: ");
    scanf("%d", &n);
    printf("\nPrime numbers up to %d:\n", n);
    for (i = 2; i <= n; i++)
    {
        flag = 0;
        for (j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                flag = 1;
                break;
            }
        }
        if (flag == 0)
            printf("%d ", i);
    }
    getch();
}
