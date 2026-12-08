#include <stdio.h>

int main(void)
{
    char text[100];
    int length = 0;
    int index;

    /* Prompt the user and read the input string */
    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) != NULL)
    {
        /* Find the length of the string excluding any trailing newline */
        while (text[length] != '\0' && text[length] != '\n')
        {
            length++;
        }
    }

    /* Print the characters of the string in reverse order */
    printf("String in reverse order:\n");
    for (index = length - 1; index >= 0; index--)
    {
        printf("%c ", text[index]);
    }

    return 0;
}
