#include <stdio.h>
#include <limits.h>

int main()
{
    long long a, b;
    long long x, y, rem;
    long long gcd, lcm;

    printf("Enter two positive integers: ");
    scanf("%lld %lld", &a, &b);

    if (a <= 0 || b <= 0)
    {
        printf("Invalid Input! Both numbers must be positive.\n");
        return 1;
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

    if ((a / gcd) > LLONG_MAX / b)
    {
        printf("GCD = %lld\n", gcd);
        printf("LCM is too large to fit in long long.\n");
    }
    else
    {
        lcm = (a / gcd) * b;

        printf("GCD (HCF) = %lld\n", gcd);
        printf("LCM = %lld\n", lcm);
    }

    return 0;
}