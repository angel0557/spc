#include <stdio.h>

int main()
{
    int number;

    /* Read and print integers until 0 is entered */
    scanf("%d", &number);
    while (number != 0)
    {
        printf("%d ", number);
        scanf("%d", &number);
    }

    return 0;
}
