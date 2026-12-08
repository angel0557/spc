#include <stdio.h>

int main(void)
{
    int itemNumber;
    int quantity;

    /* Read item selection and quantity */
    printf("Enter item number: ");
    scanf("%d", &itemNumber);
    printf("Enter quantity: ");
    scanf("%d", &quantity);

    /* Calculate and display the bill based on item price */
    switch (itemNumber)
    {
        case 1:
            printf("Bill: %d\n", 250 * quantity);
            break;
        case 2:
            printf("Bill: %d\n", 200 * quantity);
            break;
        case 3:
            printf("Bill: %d\n", 150 * quantity);
            break;
        case 4:
            printf("Bill: %d\n", 120 * quantity);
            break;
        default:
            printf("Nothing ordered\n");
    }

    return 0;
}
