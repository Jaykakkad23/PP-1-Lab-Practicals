/* Unit 5 - Program 9: Area of Rectangle Using UDF */
#include <stdio.h>
#include <conio.h>

float areaRect(float l, float b)
{
    return l * b;
}

void main()
{
    float l, b;
    clrscr();
    printf("Enter length and breadth: ");
    scanf("%f %f", &l, &b);
    printf("\nArea of Rectangle = %.2f", areaRect(l, b));
    getch();
}
