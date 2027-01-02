#include <stdio.h>

// Function to find maximum element
int findMax(int a[], int n)
{
    if(n == 1)
        return a[0];

    int max = findMax(a, n - 1);

    if(a[n - 1] > max)
        return a[n - 1];
    else
        return max;
}

// Function to find minimum element
int findMin(int a[], int n)
{
    if(n == 1)
        return a[0];

    int min = findMin(a, n - 1);

    if(a[n - 1] < min)
        return a[n - 1];
    else
        return min;
}

int main()
{
    int a[100], n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Maximum element = %d\n", findMax(a, n));
    printf("Minimum element = %d\n", findMin(a, n));

    return 0;
}