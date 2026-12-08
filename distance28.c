#include <stdio.h>

int main(void)
{
    int totalDistance;
    int remainingDistance;
    int stepDistance;
    int stepCount;
    int coveredDistance;

    /* Read the initial total distance */
    printf("Enter total distance: ");
    scanf("%d", &totalDistance);

    remainingDistance = totalDistance;
    stepCount = 0;
    coveredDistance = 0;

    /* Halve the remaining distance at each step until it reaches zero */
    while (remainingDistance > 0)
    {
        stepDistance = remainingDistance / 2;
        coveredDistance = coveredDistance + stepDistance;
        remainingDistance = remainingDistance / 2;

        printf("Distance covered in this step: %d\n", remainingDistance);
        stepCount++;
    }

    /* Display total distance covered and number of steps taken */
    printf("Total distance covered: %d\n", coveredDistance);
    printf("Total number of steps: %d\n", stepCount);

    return 0;
}
