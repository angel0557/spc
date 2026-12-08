#include <stdio.h>

int main(void)
{
    int marks;

    /* Read and validate student marks */
    printf("Enter marks: ");

    if (scanf("%d", &marks) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    /* Determine and display the corresponding grade */
    if (marks >= 90 && marks <= 100)
    {
        printf("A+\n");
    }
    else if (marks >= 80)
    {
        printf("A\n");
    }
    else if (marks >= 70)
    {
        printf("B\n");
    }
    else if (marks >= 60)
    {
        printf("C\n");
    }
    else if (marks >= 50)
    {
        printf("D\n");
    }
    else if (marks >= 40)
    {
        printf("E\n");
    }
    else
    {
        printf("Fail\n");
    }

    return 0;
}
