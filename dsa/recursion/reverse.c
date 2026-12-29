#include <stdio.h>

int rev(int n, int r)
{
    if (n == 0)return r;
    int d = n % 10;
    r = r * 10 + d;
    return rev(n / 10, r);
}

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int s = (n < 0) ? -1 : 1;
    int p = s * n;
    int r = rev(p, 0);
    printf("Reversed number: %d\n", s * r);
    return 0;
}