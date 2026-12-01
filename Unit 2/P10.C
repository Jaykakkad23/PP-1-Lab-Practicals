/* Unit 2 - Program 10: Quantity, Price, Discount and Final Amount */
#include <stdio.h>
#include <conio.h>

void main()
{
    int qty;
    float price, disc_per, total, disc_amt, final_amt;
    clrscr();
    printf("Enter Quantity: ");
    scanf("%d", &qty);
    printf("Enter Price per item: ");
    scanf("%f", &price);
    printf("Enter Discount percentage: ");
    scanf("%f", &disc_per);
    total = qty * price;
    disc_amt = (total * disc_per) / 100.0;
    final_amt = total - disc_amt;
    printf("\nTotal Amount    = %.2f", total);
    printf("\nDiscount Amount = %.2f", disc_amt);
    printf("\nFinal Amount    = %.2f", final_amt);
    getch();
}
