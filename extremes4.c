#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int elementCount;
    int index;
    int largest = 0;
    int smallest = 1000;

    /* Input: array size */
    printf("Enter the number of elements: ");
    scanf("%d", &elementCount);

    int numbers[elementCount];

    /* Input and processing: read elements and track largest and smallest values */
    index = 0;

    while (index < elementCount)
    {
        printf("Enter number: ");
        scanf("%d", &numbers[index]);

        if (largest < numbers[index])
        {
            largest = numbers[index];
        }

        if (smallest >= numbers[index])
        {
            smallest = numbers[index];
        }

        index++;
    }

    /* Output */
    printf("Largest number = %d\n", largest);
    printf("Smallest number = %d\n", smallest);

    return 0;
}
