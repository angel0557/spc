#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int billAmount;
    int isLatePayment;

    /* Input */
    printf("Enter bill amount: ");
    scanf("%d", &billAmount);

    printf("Late payment? (1 for yes, 0 for no): ");
    scanf("%d", &isLatePayment);

    /* Processing and output: evaluate late fee eligibility */
    if (isLatePayment == 1 && billAmount > 2000)
    {
        printf("%d\n", billAmount + 100);
    }
    else if (isLatePayment == 0)
    {
        printf("Already paid.\n");
    }
    else if (isLatePayment == 1 && billAmount < 2000)
    {
        printf("No late payment fee.\n");
    }
    else
    {
        printf("Invalid input.\n");
    }

    return 0;
}
