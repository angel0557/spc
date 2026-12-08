#include <stdio.h>

int main(void)
{
    const char *firstPhrase[2] = {"Hello", "world"};
    const char *secondPhrase[2] = {"Goodbye", "everyone"};

    /* Print both arrays of string pointers */
    printf("%s %s\n", firstPhrase[0], firstPhrase[1]);
    printf("%s %s\n", secondPhrase[0], secondPhrase[1]);

    return 0;
}
