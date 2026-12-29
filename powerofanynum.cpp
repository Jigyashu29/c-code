#include <stdio.h>

// Recursive function
int power(int base, int exp)
{
    if(exp == 0)
        return 1;
    else
        return base * power(base, exp - 1);
}

int main()
{
    int base, exp, result;

    printf("Enter base: ");
    scanf("%d", &base);

    printf("Enter exponent: ");
    scanf("%d", &exp);

    result = power(base, exp);

    printf("Power = %d", result);

    return 0;
}