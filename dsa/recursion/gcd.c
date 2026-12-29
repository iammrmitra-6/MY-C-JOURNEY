#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    return gcd(b, a % b);
}

int main(void)
{
    int a, b;

    do
    {
        printf("Enter two positive numbers: ");
        if (scanf("%d %d", &a, &b) != 2)
        {
            printf("Invalid input.\n");
            return 1;
        }

        if (a <= 0 || b <= 0)
        {
            printf("Both numbers must be positive. Try again.\n");
        }
    } while (a <= 0 || b <= 0);

    printf("GCD: %d\n", gcd(a, b));
    return 0;
}