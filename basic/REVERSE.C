#include <stdio.h>

long long reverseNumber(int number)
{
    long long reversed = 0;

    while (number != 0)
    {
        reversed = reversed * 10 + number % 10;
        number /= 10;
    }

    return reversed;
}

int main(void)
{
    int number;

    printf("Enter a number: ");
    if (scanf("%d", &number) != 1)
    {
        return 1;
    }

    printf("Reversed number: %lld\n", reverseNumber(number));
    return 0;
}
