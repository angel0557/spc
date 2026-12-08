#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int units;
    int slab1Bill;
    int slab2Bill;
    int slab3Bill;

    /* Input */
    scanf("%d", &units);

    /* Processing: calculate slab-based electricity bill amounts */
    slab1Bill = (units * 5) + 50;
    slab2Bill = 550 + (units - 100) * 7;
    slab3Bill = 1250 + (units - 200) * 10;

    /* Output */
    if (units < 100 && units > 30)
    {
        printf("Your bill is %d\n", slab1Bill);
    }
    else if (units >= 100 && units < 200)
    {
        printf("Your bill is %d\n", slab2Bill);
    }
    else if (units <= 30)
    {
        printf("Your bill is 150\n");
    }
    else
    {
        printf("Your bill is %d\n", slab3Bill);
    }

    return 0;
}
