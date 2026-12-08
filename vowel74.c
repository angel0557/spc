#include <stdio.h>

int main(void)
{
    char character;

    /* Read a single character */
    scanf("%c", &character);

    /* Check whether the character is a lowercase vowel */
    if (character == 'a' || character == 'e' || character == 'i' || character == 'o' || character == 'u')
    {
        printf("Vowel\n");
    }
    else
    {
        printf("Not vowel\n");
    }

    return 0;
}
