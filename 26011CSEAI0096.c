#include <stdio.h>

int main()
{
    long long a, b, x, y, rem, gcd, lcm;

    printf("Enter two positive integers: ");
    scanf("%lld %lld", &a, &b);

    if (a <= 0 || b <= 0)
    {
        printf("Please enter positive integers.");
        return 0;
    }

    x = a;
    y = b;

    while (y != 0)
    {
        rem = x % y;
        x = y;
        y = rem;
    }

    gcd = x;
    lcm = (a / gcd) * b;

    printf("GCD (HCF) = %lld\n", gcd);
    printf("LCM = %lld\n", lcm);

    return 0;
}