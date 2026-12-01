/* Unit 3 - Program 18: Check Positive, Negative or Zero */
#include <stdio.h>
#include <conio.h>

void main()
{
    int n;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n > 0)
        printf("\n%d is Positive.", n);
    else if (n < 0)
        printf("\n%d is Negative.", n);
    else
        printf("\nNumber is Zero.");
    getch();
}
