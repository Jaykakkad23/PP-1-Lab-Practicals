/* Unit 2 - Program 4: Area of Circle */
#include <stdio.h>
#include <conio.h>

void main()
{
    float r, area;
    clrscr();
    printf("Enter radius of circle: ");
    scanf("%f", &r);
    area = 3.14159 * r * r;
    printf("\nArea of Circle = %.2f", area);
    getch();
}
