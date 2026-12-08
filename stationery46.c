#include <stdio.h>

int main()
{
    int penQuantity;
    int notebookQuantity;
    float penPrice;
    float notebookPrice;
    float totalBill;

    /* Input quantities and unit prices */
    printf("Enter pen quantity: ");
    scanf("%d", &penQuantity);

    printf("Enter notebook quantity: ");
    scanf("%d", &notebookQuantity);

    printf("Enter pen price: ");
    scanf("%f", &penPrice);

    printf("Enter notebook price: ");
    scanf("%f", &notebookPrice);

    /* Calculate and display total bill */
    totalBill = (penQuantity * penPrice) + (notebookQuantity * notebookPrice);
    printf("\nTotal bill: %f\n", totalBill);

    return 0;
}
