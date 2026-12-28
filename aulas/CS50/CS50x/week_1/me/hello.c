#include <stdio.h>
#include <string.h>

int main(void)
{
    // Ask for the user's name, then greet them
    char name[256];
    printf("What's your name? ");
    if (fgets(name, sizeof name, stdin) == NULL)
    {
        name[0] = '\0';
    }
    else
    {
        name[strcspn(name, "\n")] = '\0';
    }
    printf("hello, %s\n", name);
}
