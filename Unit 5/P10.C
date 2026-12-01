/* Unit 5 - Program 10: Area of Circle Using UDF */
#include <stdio.h>
#include <conio.h>

float areaCircle(float r)
{
    return 3.14159 * r * r;
}

void main()
{
    float r;
    clrscr();
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("\nArea of Circle = %.2f", areaCircle(r));
    getch();
}
