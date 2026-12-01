/* Unit 3 - Program 8: Leap Year Check */
#include <stdio.h>
#include <conio.h>

void main()
{
    int year;
    clrscr();
    printf("Enter a year: ");
    scanf("%d", &year);
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        printf("\n%d is a Leap Year.", year);
    else
        printf("\n%d is not a Leap Year.", year);
    getch();
}
