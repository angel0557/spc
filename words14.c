#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    char text[100];
    int index;
    int wordCount = 0;

    /* Input */
    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    /* Remove trailing newline character if present */
    for (index = 0; text[index] != '\0'; index++)
    {
        if (text[index] == '\n')
        {
            text[index] = '\0';
            break;
        }
    }

    /* Processing: count words separated by spaces */
    for (index = 0; text[index] != '\0'; index++)
    {
        if (text[index] != ' ' && (index == 0 || text[index - 1] == ' '))
        {
            wordCount++;
        }
    }

    /* Output */
    printf("Total number of words = %d\n", wordCount);

    return 0;
}
