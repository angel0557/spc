#include <stdio.h>

int main(void)
{
    int counter;

    /* Print numbers from 0 to 9, skipping multiples of 3 */
    for (counter = 0; counter < 10; counter++)
    {
        if (counter % 3 == 0)
        {
            continue;
        }

        printf("\n%d", counter);
    }

    return 0;
}
