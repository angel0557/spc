#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int unitsConsumed;
    int slab1Bill;
    int slab2Bill;
    int slab3Bill;

    /* Input */
    printf("Total number of units consumed: ");
    scanf("%d", &unitsConsumed);

    /* Processing: calculate slab-based electricity bill amounts */
    slab1Bill = unitsConsumed * 5;
    slab2Bill = ((unitsConsumed - 100) * 7) + 500;
    slab3Bill = ((unitsConsumed - 200) * 10) + 1200;

    /* Output */
    if (unitsConsumed <= 100)
    {
        printf("Bill = %d\n", slab1Bill);
    }
    else if (unitsConsumed > 100 && unitsConsumed <= 200)
    {
        printf("Bill = %d\n", slab2Bill);
    }
    else
    {
        printf("Bill = %d\n", slab3Bill);
    }

    return 0;
}
