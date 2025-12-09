#include <stdio.h>

int main(void)
{
    long long number;

    printf("Number: ");
    scanf("%lld", &number);

    long long temp = number;
    int sum = 0;
    int position = 0;

    while (temp > 0)
    {
        int digit = temp % 10;

        if (position % 2 == 1)
        {
            int mult = digit * 2;
            sum += mult / 10 + mult % 10;
        }
        else
        {
            sum += digit;
        }

        temp /= 10;
        position++;
    }

    if (sum % 10 != 0)
    {
        printf("INVALID\n");
        return 0;
    }

    long long start2 = number;
    while (start2 >= 100)
    {
        start2 /= 10;
    }

    long long start1 = number;
    while (start1 >= 10)
    {
        start1 /= 10;
    }

    if ((start2 == 34 || start2 == 37))
    {
        printf("AMEX\n");
    }
    else if (start2 >= 51 && start2 <= 55)
    {
        printf("MASTERCARD\n");
    }
    else if (start1 == 4)
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
}
