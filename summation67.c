#include <stdio.h>

int main(void)
{
    int limit;
    int sum = 0;
    int counter;

    /* Read the upper limit */
    scanf("%d", &limit);

    /* Calculate the sum of the first N natural numbers */
    for (counter = 1; counter <= limit; counter++)
    {
        sum += counter;
    }

    /* Display the computed sum */
    printf("%d\n", sum);

    return 0;
}
