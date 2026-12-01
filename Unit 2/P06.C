/* Unit 2 - Program 6: Average of 3 Values */
#include <stdio.h>
#include <conio.h>

void main()
{
    float a, b, c, avg;
    clrscr();
    printf("Enter 3 numbers: ");
    scanf("%f %f %f", &a, &b, &c);
    avg = (a + b + c) / 3.0;
    printf("\nAverage = %.2f", avg);
    getch();
}
