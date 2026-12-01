/* Unit 5 - Program 1: Addition of Two Values Using UDF */
#include <stdio.h>
#include <conio.h>

int add(int a, int b)
{
    return a + b;
}

void main()
{
    int x, y;
    clrscr();
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    printf("\nAddition = %d", add(x, y));
    getch();
}
