#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int count_letters(string text);
int count_words(string text);
int count_sentences(string text);

int main(void)
{
    string text = get_string("Text: ");

    int letters = count_letters(text);
    int words = count_words(text);
    int sentences = count_sentences(text);

    // Text with no words has nothing to read
    if (words == 0)
    {
        printf("Before Grade 1\n");
        return 0;
    }

    // Coleman-Liau index; the casts make the divisions keep their decimals instead of truncating
    float L = (float) letters / words * 100;
    float S = (float) sentences / words * 100;
    int grade = (int) round(0.0588 * L - 0.296 * S - 15.8);

    if (grade >= 16)
    {
        printf("Grade 16+\n");
    }
    else if (grade < 1)
    {
        printf("Before Grade 1\n");
    }
    else
    {
        printf("Grade %i\n", grade);
    }
}

// Uppercase and lowercase letters only: no digits, punctuation or spaces
int count_letters(string text)
{
    int letters = 0;
    for (int i = 0, n = strlen(text); i < n; i++)
    {
        if (isalpha((unsigned char) text[i]))
        {
            letters++;
        }
    }
    return letters;
}

// A word starts at every non-space character that follows a space (or the start of the text),
// so repeated or leading spaces do not create empty words
int count_words(string text)
{
    int words = 0;
    bool inside_word = false;
    for (int i = 0, n = strlen(text); i < n; i++)
    {
        if (isspace((unsigned char) text[i]))
        {
            inside_word = false;
        }
        else if (!inside_word)
        {
            words++;
            inside_word = true;
        }
    }
    return words;
}

// Every '.', '!' or '?' closes a sentence
int count_sentences(string text)
{
    int sentences = 0;
    for (int i = 0, n = strlen(text); i < n; i++)
    {
        if (text[i] == '.' || text[i] == '!' || text[i] == '?')
        {
            sentences++;
        }
    }
    return sentences;
}
