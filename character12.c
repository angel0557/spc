#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    char character;

    /* Input */
    printf("Enter a character: ");
    scanf("%c", &character);

    /* Processing and output: determine character case */
    if (character >= 'A' && character <= 'Z')
    {
        printf("Uppercase\n");
    }
    else if (character >= 'a' && character <= 'z')
    {
        printf("Lowercase\n");
    }
    else
    {
        printf("Not an alphabet.\n");
    }

    return 0;
}
