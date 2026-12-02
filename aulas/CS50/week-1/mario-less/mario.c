#include <stdio.h>

int get_height(void);
void print_row(int spaces, int bricks);

int main(void)
{
    int height = get_height();

    // Row i has (height - i - 1) spaces and (i + 1) bricks, so the pyramid is right-aligned
    for (int i = 0; i < height; i++)
    {
        print_row(height - i - 1, i + 1);
    }
}

// Prompt until the user types a positive int
int get_height(void)
{
    int height;
    while (1)
    {
        printf("Height: ");
        if (scanf("%d", &height) == 1 && height >= 1)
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

// Print the given number of spaces, then of bricks, then end the line
void print_row(int spaces, int bricks)
{
    for (int i = 0; i < spaces; i++)
    {
        printf(" ");
    }
    for (int i = 0; i < bricks; i++)
    {
        printf("#");
    }
    printf("\n");
}
