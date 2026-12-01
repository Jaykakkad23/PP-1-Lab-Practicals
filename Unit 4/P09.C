/* Unit 4 - Program 9: First 10 Natural Numbers with Square and Cube */
#include <stdio.h>
#include <conio.h>

void main()
{
    int i;
    clrscr();
    printf("Number\tSquare\tCube\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%d\t%d\t%d\n", i, i * i, i * i * i);
    }
    getch();
}
