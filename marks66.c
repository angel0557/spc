#include <stdio.h>

int main(void)
{
    int subjectCount;
    int index = 0;
    int marks[20];

    /* Read the number of subjects */
    printf("Enter number of subjects: ");
    scanf("%d", &subjectCount);

    /* Read marks for each subject */
    while (index < subjectCount)
    {
        printf("Enter marks for subject %d: ", index + 1);
        scanf("%d", &marks[index]);
        index++;
    }

    /* Display all entered marks */
    index = 0;
    while (index < subjectCount)
    {
        printf("Marks are: %d\n", marks[index]);
        index++;
    }

    return 0;
}
