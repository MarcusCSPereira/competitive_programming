#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

bool only_digits(string s);
char rotate(char c, int key);

int main(int argc, string argv[])
{
    // Exactly one argument, made only of digits
    if (argc != 2 || !only_digits(argv[1]))
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }
    int key = atoi(argv[1]);

    string plaintext = get_string("plaintext:  ");

    printf("ciphertext: ");
    for (int i = 0, n = strlen(plaintext); i < n; i++)
    {
        printf("%c", rotate(plaintext[i], key));
    }
    printf("\n");
    return 0;
}

// True when s is non-empty and every character is 0-9
bool only_digits(string s)
{
    if (strlen(s) == 0)
    {
        return false;
    }
    for (int i = 0, n = strlen(s); i < n; i++)
    {
        if (!isdigit((unsigned char) s[i]))
        {
            return false;
        }
    }
    return true;
}

// Shift a letter key positions along the alphabet, wrapping Z to A and keeping its case;
// any other character comes back unchanged
char rotate(char c, int key)
{
    // Rotating by 26 is a full turn, so only the remainder matters; it also keeps the sum small
    int shift = key % 26;
    if (isupper((unsigned char) c))
    {
        return 'A' + (c - 'A' + shift) % 26;
    }
    if (islower((unsigned char) c))
    {
        return 'a' + (c - 'a' + shift) % 26;
    }
    return c;
}
