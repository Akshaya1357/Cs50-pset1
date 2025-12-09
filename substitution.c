#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

bool only_letters(string key);
bool no_duplicates(string key);

int main(int argc, string argv[])
{
    // Check for correct number of arguments
    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }

    string key = argv[1];

    // Key must be 26 characters
    if (strlen(key) != 26)
    {
        printf("Key must contain 26 characters.\n");
        return 1;
    }

    // Key must only contain letters
    if (!only_letters(key))
    {
        printf("Key must only contain alphabetic characters.\n");
        return 1;
    }

    // Key must not contain duplicate letters
    if (!no_duplicates(key))
    {
        printf("Key must not contain repeated characters.\n");
        return 1;
    }

    string plaintext = get_string("plaintext: ");
    printf("ciphertext: ");

    for (int i = 0, n = strlen(plaintext); i < n; i++)
    {
        char c = plaintext[i];

        if (isupper(c))
        {
            // Find position in alphabet and replace with corresponding key character (uppercase)
            printf("%c", toupper(key[c - 'A']));
        }
        else if (islower(c))
        {
            // Find position in alphabet and replace with corresponding key character (lowercase)
            printf("%c", tolower(key[c - 'a']));
        }
        else
        {
            // Non-alphabetic characters remain unchanged
            printf("%c", c);
        }
    }

    printf("\n");
    return 0;
}

// Function to check if key contains only letters
bool only_letters(string key)
{
    for (int i = 0, n = strlen(key); i < n; i++)
    {
        if (!isalpha(key[i]))
        {
            return false;
        }
    }
    return true;
}

// Function to check if key contains duplicate letters
bool no_duplicates(string key)
{
    for (int i = 0, n = strlen(key); i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (toupper(key[i]) == toupper(key[j]))
            {
                return false;
            }
        }
    }
    return true;
}
