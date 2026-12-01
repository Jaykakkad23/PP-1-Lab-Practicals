/* Unit 3 - Program 11: Vowel or Not */
#include <stdio.h>
#include <conio.h>

void main()
{
    char ch;
    clrscr();
    printf("Enter a character: ");
    scanf(" %c", &ch);
    if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
        ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
        printf("\n%c is a Vowel.", ch);
    else
        printf("\n%c is not a Vowel.", ch);
    getch();
}
