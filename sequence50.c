#include <stdio.h>

int main()
{
    int limit;
    int counter;

    /* Input upper limit */
    scanf("%d", &limit);

    /* Print integers from 1 to limit */
    for (counter = 1; counter <= limit; counter++)
    {
        printf("%d ", counter);
    }

    return 0;
}
