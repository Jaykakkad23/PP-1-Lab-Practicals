/* Unit 4 - Program 7: Multiplication Table */
#include <stdio.h>
#include <conio.h>

void main()
{
    int n, i;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    for (i = 1; i <= 10; i++)
    {
        printf("\n%d x %d = %d", n, i, n * i);
    }
    getch();
}
