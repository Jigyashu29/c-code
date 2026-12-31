#include <stdio.h>

// Recursive function to find LCM
int findLCM(int a, int b, int lcm)
{
    if(lcm % a == 0 && lcm % b == 0)
        return lcm;

    return findLCM(a, b, lcm + 1);
}

int main()
{
    int a, b, lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    lcm = (a > b) ? a : b;

    printf("LCM = %d", findLCM(a, b, lcm));

    return 0;
}