/* Unit 3 - Program 9: Check if First Number is Divisible by Second */
#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b;
    clrscr();
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    if (b == 0)
        printf("\nDivision by zero is not allowed.");
    else if (a % b == 0)
        printf("\n%d is divisible by %d.", a, b);
    else
        printf("\n%d is not divisible by %d.", a, b);
    getch();
}
