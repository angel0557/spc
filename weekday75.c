#include <stdio.h>

int main(void)
{
    int dayNumber;

    /* Read a weekday number */
    scanf("%d", &dayNumber);

    /* Print days starting from the selected day */
    switch (dayNumber)
    {
        case 1:
            printf("Sunday\n");
        case 2:
            printf("Monday\n");
        case 3:
            printf("Tuesday\n");
        case 4:
            printf("Wednesday\n");
        case 5:
            printf("Thursday\n");
        case 6:
            printf("Friday\n");
        case 7:
            printf("Saturday\n");
        default:
            break;
    }

    return 0;
}
