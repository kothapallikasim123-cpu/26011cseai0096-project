# 26011cseai0096-project
code explanation:
Step 1: Header File

#include <stdio.h>

Includes the standard input/output library.
Used for printf() and scanf().

Step 2: Declare Variables
long long a, b, x, y, rem, gcd, lcm;
a, b – Store two input numbers.
x, y – Temporary variables.
rem – Stores the remainder.
gcd – Stores the Greatest Common Divisor.
lcm – Stores the Least Common Multiple.

Step 3: Read Input
printf("Enter two positive integers: ");
scanf("%lld %lld", &a, &b);
Takes two numbers from the user.
Stores them in a and b.

Step 4: Validate Input
if (a <= 0 || b <= 0)
{
    printf("Both numbers must be positive.\n");
    return 0;
}
Checks whether both numbers are positive.
If either number is zero or negative, the program displays an error message and stops.

Step 5: Copy Values
x = a;
y = b;
Copies a into x.
Copies b into y.

Step 6: Apply Euclidean Algorithm
while (y != 0)
{
    rem = x % y;
    x = y;
    y = rem;
}
Finds the remainder using %.
Assigns y to x.
Assigns the remainder to y.
Repeats until y becomes zero.
Example: a = 12, b = 18

Step   x    y     rem=x%y
1.     12   18     12
2.     18   12     6     
3.     12   6      0

Now y = 0, so the loop stops.

Step 7: Calculate GCD
gcd = x;
After the loop, x contains the GCD.
Therefore, GCD = 6.

Step 8: Calculate LCM
lcm = (a / gcd) * b;
Formula:
LCM = (a × b) / GCD
Calculation:
LCM = (12 / 6) × 18
LCM = 2 × 18 = 36

Step 9: Display Output
printf("GCD (HCF) = %lld\n", gcd);
printf("LCM = %lld\n", lcm);
Displays the calculated GCD.
Displays the calculated LCM.

Step 10: End Program
return 0;
Indicates that the program has executed successfully.
sample input:
Enter two positive integers: 12 18
sample output:
GCD (HCF) = 6
LCM = 36
