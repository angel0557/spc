#include <stdio.h>

int main(void)
{
    char text[100];
    int length = 0;

    /* Prompt the user and read the input string */
    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) != NULL)
    {
        /* Count characters up to the null terminator or trailing newline */
        while (text[length] != '\0' && text[length] != '\n')
        {
            length++;
        }
    }

    /* Display the calculated string length */
    printf("Length of string = %d\n", length);

    return 0;
}
