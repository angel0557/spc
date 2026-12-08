#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int billAmount;
    int discountedAmount;
    int amountWithFee;
    int hasCoupon;

    /* Input */
    scanf("%d", &billAmount);

    printf("Coupon applied: ");
    scanf("%d", &hasCoupon);

    /* Processing */
    discountedAmount = billAmount - (0.1 * billAmount);
    amountWithFee = billAmount + 40;

    /* Output: apply coupon and threshold rules */
    if (billAmount >= 500)
    {
        printf("%d\n", billAmount);
    }
    else if (hasCoupon == 1 && billAmount <= 1000)
    {
        printf("%d\n", discountedAmount);
    }
    else if (hasCoupon == 0 && billAmount <= 1000)
    {
        printf("Discount not available.\n");
    }
    else if (billAmount < 100 && discountedAmount < 100)
    {
        printf("Amount = 100\n");
    }
    else
    {
        printf("%d\n", amountWithFee);
    }

    return 0;
}
