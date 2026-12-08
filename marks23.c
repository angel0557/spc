#include <stdio.h>

int main(void)
{
    int subjectMarks;
    int subjectIndex;
    int totalMarks;

    subjectIndex = 1;
    totalMarks = 0;

    /* Read marks for each of the five subjects and accumulate the total */
    while (subjectIndex <= 5)
    {
        printf("Enter marks of subject %d: ", subjectIndex);
        scanf("%d", &subjectMarks);
        totalMarks += subjectMarks;
        subjectIndex++;
    }

    /* Display total and average marks */
    printf("Total marks = %d\n", totalMarks);
    printf("Average marks = %d\n", totalMarks / 5);

    return 0;
}
