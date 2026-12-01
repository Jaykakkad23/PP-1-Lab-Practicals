/* Unit 4 - Program 20D: Pyramid Pattern D */
#include <stdio.h>
#include <conio.h>

void main()
{
    int n, i, j;
    clrscr();
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", i % 2);
        }
        printf("\n");
    }
    getch();
}
