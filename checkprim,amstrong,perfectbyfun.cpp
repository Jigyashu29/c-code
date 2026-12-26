#include <stdio.h>
#include <math.h>

int prime(int n)
{
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int armstrong(int n)
{
    int temp = n, sum = 0, digit, count = 0;

    while (temp != 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = n;

    while (temp != 0)
    {
        digit = temp % 10;
        sum += pow(digit, count);
        temp = temp / 10;
    }

    return (sum == n);
}

int perfect(int n)
{
    int i, sum = 0;

    for (i = 1; i <= n / 2; i++)
    {
        if (n % i == 0)
            sum += i;
    }

    return (sum == n && n > 0);
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (prime(n))
        printf("Prime number\n");
    else
        printf("Not a Prime number\n");

    if (armstrong(n))
        printf("Armstrong number\n");
    else
        printf("Not an Armstrong number\n");

    if (perfect(n))
        printf("Perfect number\n");
    else
        printf("Not a Perfect number\n");

    return 0;
}