#include <stdio.h>

int main(void)
{
    int totalSteps;
    int stepIndex;
    int decrease;
    int increase;
    int netChange;

    /* Read the number of steps */
    scanf("%d", &totalSteps);

    stepIndex = 1;
    netChange = 0;

    /* Accumulate net change across all steps */
    while (stepIndex <= totalSteps)
    {
        scanf("%d %d", &decrease, &increase);
        netChange = netChange - decrease + increase;
        stepIndex++;
    }

    /* Display final net change */
    printf("%d\n", netChange);

    return 0;
}
