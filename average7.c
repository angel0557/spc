#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int mark1;
    int mark2;
    int mark3;
    int mark4;
    int mark5;
    float average;

    /* Input */
    printf("Enter mark 1: ");
    scanf("%d", &mark1);

    printf("Enter mark 2: ");
    scanf("%d", &mark2);

    printf("Enter mark 3: ");
    scanf("%d", &mark3);

    printf("Enter mark 4: ");
    scanf("%d", &mark4);

    printf("Enter mark 5: ");
    scanf("%d", &mark5);

    /* Processing */
    average = (mark1 + mark2 + mark3 + mark4 + mark5) / 5;

    /* Output */
    printf("\nAverage = %f\n", average);

    return 0;
}
