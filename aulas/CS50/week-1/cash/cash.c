#include <stdio.h>

int get_cents(void);
int calculate_coins(int cents, int coin_value);

int main(void)
{
    int cents = get_cents();

    // Greedy: take as many of the biggest coin as fit, then move to the next one
    int quarters = calculate_coins(cents, 25);
    cents = cents - quarters * 25;

    int dimes = calculate_coins(cents, 10);
    cents = cents - dimes * 10;

    int nickels = calculate_coins(cents, 5);
    cents = cents - nickels * 5;

    int pennies = calculate_coins(cents, 1);

    printf("%i\n", quarters + dimes + nickels + pennies);
}

// Prompt until the user types a non-negative int
int get_cents(void)
{
    int cents;
    while (1)
    {
        printf("Change owed: ");
        if (scanf("%d", &cents) == 1 && cents >= 0)
        {
            return cents;
        }

        // Drop the rest of the line so a bad token is not read again
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
        }
        if (ch == EOF)
        {
            return 0;
        }
    }
}

// How many coins of this value fit in the amount owed
int calculate_coins(int cents, int coin_value)
{
    return cents / coin_value;
}
