/* Unit 3 - Program 10: Toggle Character Case */
#include <stdio.h>
#include <conio.h>

void main()
{
    char ch;
    clrscr();
    printf("Enter a character: ");
    scanf(" %c", &ch);
    if (ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
        printf("\nConverted character: %c", ch);
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
        printf("\nConverted character: %c", ch);
    }
    else
    {
        printf("\nNot an alphabet character.");
    }
    getch();
}
