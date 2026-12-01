/* Unit 5 - Program 11: Demonstrate Use of Macro */
#include <stdio.h>
#include <conio.h>

#define PI 3.14159
#define SQUARE(x) ((x) * (x))

void main()
{
    float r;
    int n;
    clrscr();
    printf("Enter radius of circle: ");
    scanf("%f", &r);
    printf("Area of Circle = %.2f\n", PI * SQUARE(r));
    printf("\nEnter a number: ");
    scanf("%d", &n);
    printf("Square of %d = %d", n, SQUARE(n));
    getch();
}
