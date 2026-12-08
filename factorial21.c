#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int number;
    int factorial = 1;
    int index;

    /* Input */
    scanf("%d", &number);

    /* Processing and output: compute and print cumulative factorial at each step */
    for (index = 1; index <= number; index++)
    {
        factorial = factorial * index;
        printf("%d\n", factorial);
    }

    return 0;
}
