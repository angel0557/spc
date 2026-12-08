#include <stdio.h>

int main(void)
{
    int multiplier = 1;

    /* Print the first five multiples of 2 */
    while (multiplier <= 5)
    {
        printf("%d\n", 2 * multiplier);
        multiplier++;
    }

    return 0;
}
