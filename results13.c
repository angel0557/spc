#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int studentCount;
    int index;
    int totalMarks = 0;
    int passedCount = 0;

    /* Input: number of students */
    printf("Enter total number of students: ");
    scanf("%d", &studentCount);

    int marks[studentCount];

    /* Input and processing: accumulate total marks and count passing students */
    index = 0;

    while (index < studentCount)
    {
        printf("Enter marks: ");
        scanf("%d", &marks[index]);

        totalMarks += marks[index];

        if (marks[index] >= 40)
        {
            passedCount++;
        }

        index++;
    }

    /* Output */
    printf("Average marks = %d\n", totalMarks / studentCount);
    printf("Number of students passed: %d\n", passedCount);

    return 0;
}
