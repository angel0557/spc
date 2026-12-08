#include <stdio.h>

int main(void)
{
    int termCount;
    int stepIndex;
    int prevTerm;
    int currTerm;
    int nextTerm;

    /* Read the target term index */
    printf("Enter the term index: ");
    scanf("%d", &termCount);

    stepIndex = 1;
    prevTerm = 1;
    currTerm = 2;
    nextTerm = 0;

    /* Compute the Fibonacci sequence up to the requested step */
    while (stepIndex <= termCount)
    {
        nextTerm = currTerm + prevTerm;
        prevTerm = currTerm;
        currTerm = nextTerm;
        stepIndex++;
    }

    /* Display the resulting term */
    printf("%d\n", nextTerm);

    return 0;
}
