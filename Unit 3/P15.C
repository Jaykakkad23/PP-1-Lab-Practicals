/* Unit 3 - Program 15: RollNo, 5 Subject Marks, Total, Percentage, Result, Grade */
#include <stdio.h>
#include <conio.h>

void main()
{
    int rno;
    float m1, m2, m3, m4, m5, total, per;
    clrscr();
    printf("Enter Roll Number: ");
    scanf("%d", &rno);
    printf("Enter marks of 5 subjects: ");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);
    total = m1 + m2 + m3 + m4 + m5;
    per = total / 5.0;
    printf("\nRoll Number : %d", rno);
    printf("\nTotal Marks : %.2f", total);
    printf("\nPercentage  : %.2f%%", per);
    if (m1 < 35 || m2 < 35 || m3 < 35 || m4 < 35 || m5 < 35)
    {
        printf("\nResult      : FAIL");
        printf("\nGrade       : F");
    }
    else
    {
        printf("\nResult      : PASS");
        if (per >= 80)
            printf("\nGrade       : A+");
        else if (per >= 70)
            printf("\nGrade       : A");
        else if (per >= 60)
            printf("\nGrade       : B");
        else if (per >= 50)
            printf("\nGrade       : C");
        else
            printf("\nGrade       : D");
    }
    getch();
}
