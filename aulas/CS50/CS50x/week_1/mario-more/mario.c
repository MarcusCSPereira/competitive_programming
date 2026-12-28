#include <stdio.h>

int get_height(void);
void print_repeated(char c, int times);

int main(void)
{
    int height = get_height();

    // Each row: left padding, left pyramid, a two-space gap, right pyramid (no trailing spaces)
    for (int row = 1; row <= height; row++)
    {
        print_repeated(' ', height - row);
        print_repeated('#', row);
        print_repeated(' ', 2);
        print_repeated('#', row);
        printf("\n");
    }
}

// Prompt until the user types an int from 1 to 8, inclusive
int get_height(void)
{
    int height;
    while (1)
    {
        printf("Height: ");
        if (scanf("%d", &height) == 1 && height >= 1 && height <= 8)
        {
            return height;
        }

        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
        }
        if (ch == EOF)
        {
            return 1;
        }
    }
}

// Print the character c the given number of times
void print_repeated(char c, int times)
{
    for (int i = 0; i < times; i++)
    {
        printf("%c", c);
    }
}
