/* Unit 4 - Program 20F: Pyramid Pattern F */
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
        for (j = n; j >= i; j--)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    getch();
}
