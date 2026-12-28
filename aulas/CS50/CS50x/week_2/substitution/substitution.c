#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

bool is_valid_key(string key);
char substitute(char c, string key);

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }
    if (!is_valid_key(argv[1]))
    {
        printf("Key must contain each of the 26 letters exactly once.\n");
        return 1;
    }

    string plaintext = get_string("plaintext: ");

    printf("ciphertext: ");
    for (int i = 0, n = strlen(plaintext); i < n; i++)
    {
        printf("%c", substitute(plaintext[i], argv[1]));
    }
    printf("\n");
    return 0;
}

// A valid key has 26 characters, all letters, with no letter repeated (case does not matter)
bool is_valid_key(string key)
{
    if (strlen(key) != 26)
    {
        return false;
    }

    // seen[0] records whether A/a already appeared, seen[1] B/b, and so on
    bool seen[26] = {false};
    for (int i = 0; i < 26; i++)
    {
        unsigned char c = (unsigned char) key[i];
        if (!isalpha(c))
        {
            return false;
        }
        int index = toupper(c) - 'A';
        if (seen[index])
        {
            return false;
        }
        seen[index] = true;
    }
    return true;
}

// Replace a letter with the key's letter at the same alphabet position, keeping the
// plaintext's case; any other character comes back unchanged
char substitute(char c, string key)
{
    if (isupper((unsigned char) c))
    {
        return toupper((unsigned char) key[c - 'A']);
    }
    if (islower((unsigned char) c))
    {
        return tolower((unsigned char) key[c - 'a']);
    }
    return c;
}
