#include <stdio.h>

// Function to calculate factorial
int factorial(int n)
{
    int fact = 1, i;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Function to check strong number
int isStrong(int n)
{
    int temp = n, rem, sum = 0;

    while(temp > 0)
    {
        rem = temp % 10;
        sum = sum + factorial(rem);
        temp = temp / 10;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}

int main()
{
    int start, end, i;

    printf("Enter starting and ending interval: ");
    scanf("%d %d", &start, &end);

    printf("Strong numbers are:\n");

    for(i = start; i <= end; i++)
    {
        if(isStrong(i))
            printf("%d ", i);
    }

    return 0;
}