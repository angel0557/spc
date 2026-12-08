#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int size;
    int index;
    int numbers[20];

    /* Input */
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    for (index = 0; index < size; index++)
    {
        scanf("%d", &numbers[index]);
    }

    /* Output */
    printf("\nArray elements are: ");

    for (index = 0; index < size; index++)
    {
        printf("%d ", numbers[index]);
    }

    return 0;
}
