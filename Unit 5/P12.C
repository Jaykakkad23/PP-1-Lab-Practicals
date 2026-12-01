/* Unit 5 - Program 12: Demonstrate Use of #include Directive */
#include <stdio.h>
#include <conio.h>
#include <math.h>

void main()
{
    double num;
    clrscr();
    printf("This program demonstrates #include with stdio.h, conio.h, and math.h\n");
    printf("\nEnter a number: ");
    scanf("%lf", &num);
    printf("\nSquare Root = %.2lf", sqrt(num));
    printf("\nPower (n^2) = %.2lf", pow(num, 2));
    getch();
}
