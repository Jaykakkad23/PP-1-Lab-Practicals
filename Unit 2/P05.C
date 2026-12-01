/* Unit 2 - Program 5: Area of Rectangle */
#include <stdio.h>
#include <conio.h>

void main()
{
    float l, b, area;
    clrscr();
    printf("Enter length and breadth: ");
    scanf("%f %f", &l, &b);
    area = l * b;
    printf("\nArea of Rectangle = %.2f", area);
    getch();
}
