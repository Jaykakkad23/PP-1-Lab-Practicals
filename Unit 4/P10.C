/* Unit 4 - Program 10: Accept 10 Numbers and Display Total */
#include <stdio.h>
#include <conio.h>

void main()
{
    int i, num, sum = 0;
    clrscr();
    for (i = 1; i <= 10; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);
        sum = sum + num;
    }
    printf("\nTotal Sum = %d", sum);
    getch();
}
