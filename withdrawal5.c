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
        printf("Amount withdrawn: %d\n", withdrawalAmount);
    }
    else
    {
        printf("You cannot withdraw the amount because it is either not a multiple of 100 or you have insufficient balance.\n");
    }

    return 0;
}
