#include <stdio.h>

int main(void)
{
    int number;
    int multiplier;

    /* Read the base number */
    scanf("%d", &number);

    multiplier = 1;

    /* Print multiplication table from 1 to 10 */
    while (multiplier <= 10)
    {
        printf("%d\n", number * multiplier);
        multiplier++;
    }

    return 0;
}
