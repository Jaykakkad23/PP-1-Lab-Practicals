/* Unit 4 - Program 2: Print 2 4 6 ... 20 */
#include <stdio.h>
#include <conio.h>

void main()
{
    int i;
    clrscr();
    for (i = 2; i <= 20; i += 2)
    {
        printf("%d ", i);
    }
    getch();
}
