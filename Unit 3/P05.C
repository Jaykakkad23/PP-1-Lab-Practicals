/* Unit 3 - Program 5: Check if 2 Numbers are Equal or Not */
#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b;
    clrscr();
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    if (a == b)
        printf("\nBoth numbers are equal.");
    else
        printf("\nNumbers are not equal.");
    getch();
}
