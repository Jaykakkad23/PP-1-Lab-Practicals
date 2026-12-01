/* Unit 4 - Program 20G: Pyramid Pattern G */
#include <stdio.h>
#include <conio.h>

void main()
{
    int n, i, j;
    clrscr();
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = n; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    getch();
}
