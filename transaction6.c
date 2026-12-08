#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int balance;
    int withdrawalAmount;

    /* Input */
    printf("Enter your balance: ");
    scanf("%d", &balance);

    printf("Enter withdrawal amount: ");
    scanf("%d", &withdrawalAmount);

    /* Processing and output: validate multiple of 100 and sufficient balance */
    if (withdrawalAmount % 100 == 0 && withdrawalAmount <= balance)
    {
        printf("Transaction successful: %d\n", withdrawalAmount);
    }
    else
    {
        printf("Transaction failed.\n");
    }

    return 0;
}
