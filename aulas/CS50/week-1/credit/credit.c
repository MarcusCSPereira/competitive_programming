#include <stdbool.h>
#include <stdio.h>

bool passes_luhn(long number);
int count_digits(long number);
int first_two_digits(long number);

int main(void)
{
    long number;
    while (1)
    {
        printf("Number: ");
        if (scanf("%ld", &number) == 1)
        {
            break;
        }

        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
        }
        if (ch == EOF)
        {
            number = 0;
            break;
        }
    }

    int length = count_digits(number);
    int prefix = first_two_digits(number);

    if (!passes_luhn(number))
    {
        printf("INVALID\n");
    }
    else if (length == 15 && (prefix == 34 || prefix == 37))
    {
        printf("AMEX\n");
    }
    else if (length == 16 && prefix >= 51 && prefix <= 55)
    {
        printf("MASTERCARD\n");
    }
    else if ((length == 13 || length == 16) && prefix / 10 == 4)
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
}

// Luhn's algorithm: from the right, double every second digit and add the digits of the products
// to the untouched digits; the number is valid when the total ends in 0
bool passes_luhn(long number)
{
    int sum = 0;
    bool double_this_digit = false;
    while (number > 0)
    {
        int digit = number % 10;
        if (double_this_digit)
        {
            int product = digit * 2;
            sum += product / 10 + product % 10;
        }
        else
        {
            sum += digit;
        }
        double_this_digit = !double_this_digit;
        number /= 10;
    }
    return sum % 10 == 0;
}

// Number of decimal digits (0 for non-positive input, which is never a card)
int count_digits(long number)
{
    int digits = 0;
    while (number > 0)
    {
        digits++;
        number /= 10;
    }
    return digits;
}

// The two leftmost digits, e.g. 4003600000000014 -> 40
int first_two_digits(long number)
{
    while (number >= 100)
    {
        number /= 10;
    }
    return number;
}
