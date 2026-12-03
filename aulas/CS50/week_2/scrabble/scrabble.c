#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

// Points for each letter of the alphabet: A to M on the first line, N to Z on the second
const int POINTS[] = {1, 3, 3, 2,  1, 4, 2, 4, 1, 8, 5, 1, 3,
                      1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

int compute_score(string word);

int main(void)
{
    string word1 = get_string("Player 1: ");
    string word2 = get_string("Player 2: ");

    int score1 = compute_score(word1);
    int score2 = compute_score(word2);

    if (score1 > score2)
    {
        printf("Player 1 wins!\n");
    }
    else if (score1 < score2)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }
}

// Sum the points of every letter in word; anything that is not a letter is worth 0
int compute_score(string word)
{
    int score = 0;
    for (int i = 0, n = strlen(word); i < n; i++)
    {
        // The cast keeps bytes above 127 (accents, emoji) from reaching isalpha as negative values
        unsigned char c = (unsigned char) word[i];
        if (isalpha(c))
        {
            // Upper-casing first lets one subtraction map both 'a' and 'A' to index 0
            score += POINTS[toupper(c) - 'A'];
        }
    }
    return score;
}
