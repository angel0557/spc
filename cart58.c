#include <stdio.h>

int main()
{
    int productCount;
    int index;
    int position;

    /* Input number of products */
    printf("Enter number of products: ");
    scanf("%d", &productCount);

    int products[productCount];

    /* Read product entries into the cart array */
    index = 0;
    while (index < productCount)
    {
        scanf("%d", &products[index]);
        index++;
    }

    /* Input position to be changed */
    printf("Enter position to be changed: ");
    scanf("%d", &position);

    /* Display all products in the cart */
    index = 0;
    while (index < productCount)
    {
        printf("%d ", products[index]);
        index++;
    }

    printf("\n");

    return 0;
}
