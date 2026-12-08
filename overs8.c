#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int totalBalls;

    /* Input */
    printf("Enter total number of balls: ");
    scanf("%d", &totalBalls);

    /* Processing and output: convert total balls into overs and remaining balls */
    printf("Overs: %d\n", totalBalls / 6);
    printf("Balls: %d\n", totalBalls % 6);

    return 0;
}
