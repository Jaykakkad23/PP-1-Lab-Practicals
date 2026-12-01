/* Unit 3 - Program 4: Even or Odd */
#include <stdio.h>
#include <conio.h>

void main()
{
    int n;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n % 2 == 0)
        printf("\n%d is Even.", n);
    else
        printf("\n%d is Odd.", n);
    getch();
}
