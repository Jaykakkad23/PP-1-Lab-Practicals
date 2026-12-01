/* Unit 3 - Program 12: Uppercase or Lowercase */
#include <stdio.h>
#include <conio.h>

void main()
{
    char ch;
    clrscr();
    printf("Enter a character: ");
    scanf(" %c", &ch);
    if (ch >= 'A' && ch <= 'Z')
        printf("\n%c is in Uppercase.", ch);
    else if (ch >= 'a' && ch <= 'z')
        printf("\n%c is in Lowercase.", ch);
    else
        printf("\n%c is not an alphabet.", ch);
    getch();
}
