/* Unit 3 - Program 7: Discount Based on Total Purchase */
#include <stdio.h>
#include <conio.h>

void main()
{
    int qty;
    float price, total, disc, final_pay;
    clrscr();
    printf("Enter Price of item: ");
    scanf("%f", &price);
    printf("Enter Quantity: ");
    scanf("%d", &qty);
    total = price * qty;
    if (total > 1000)
        disc = total * 0.15;
    else
        disc = total * 0.10;
    final_pay = total - disc;
    printf("\nTotal Purchase = %.2f", total);
    printf("\nDiscount       = %.2f", disc);
    printf("\nFinal Payment  = %.2f", final_pay);
    getch();
}
