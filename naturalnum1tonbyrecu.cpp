#include <stdio.h>

// Recursive function
void printNumbers(int n)
{
    if(n == 0)
        return;

    printNumbers(n - 1);

    printf("%d ", n);
}

int main()
{
    int n;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Natural numbers are:\n");

    printNumbers(n);

    return 0;
}