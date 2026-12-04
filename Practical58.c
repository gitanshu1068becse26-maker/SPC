#include <stdio.h>

int main()
{
    // Question: Find the sum of even numbers from 1 to N.

    int n, i, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d", sum);

    return 0;
}
