#include <stdio.h>

int main(void)
{
    int subject1;
    int subject2;
    int subject3;
    int average;

    /* Read marks for three subjects */
    printf("Enter marks of subject 1: ");
    scanf("%d", &subject1);

    printf("Enter marks of subject 2: ");
    scanf("%d", &subject2);

    printf("Enter marks of subject 3: ");
    scanf("%d", &subject3);

    /* Calculate integer average */
    average = (subject1 + subject2 + subject3) / 3;

    /* Determine pass or fail status */
    if (subject1 >= 40 && subject2 >= 40 && subject3 > 40 && average > 50)
    {
        printf("Pass\n");
    }
    else
    {
        printf("Fail\n");
    }

    return 0;
}
