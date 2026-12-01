/* Unit 2 - Program 3: Simple Interest */
#include <stdio.h>
#include <conio.h>

void main()
{
    float p, r, n, si;
    clrscr();
    printf("Enter Principal Amount: ");
    scanf("%f", &p);
    printf("Enter Rate of Interest: ");
    scanf("%f", &r);
    printf("Enter No. of Years: ");
    scanf("%f", &n);
    si = (p * r * n) / 100.0;
    printf("\nSimple Interest = %.2f", si);
    getch();
}
