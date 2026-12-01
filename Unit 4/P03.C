/* Unit 4 - Program 3: Print 1 3 5 7 ... N */
#include <stdio.h>
#include <conio.h>

void main()
{
    int i, n;
    clrscr();
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i += 2)
    {
        printf("%d ", i);
    }
    getch();
}
