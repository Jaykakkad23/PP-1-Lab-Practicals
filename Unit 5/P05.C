/* Unit 5 - Program 5: Palindrome Number Check Using UDF */
#include <stdio.h>
#include <conio.h>

int isPalindrome(int n)
{
    int temp = n, rem, rev = 0;
    while (n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    return (temp == rev);
}

void main()
{
    int n;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isPalindrome(n))
        printf("\n%d is a Palindrome number.", n);
    else
        printf("\n%d is not a Palindrome number.", n);
    getch();
}
