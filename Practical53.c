#include <stdio.h>

int main()
{
    // Question: Generate Fibonacci series up to N terms.

    int n, a = 0, b = 1, c, i = 1;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    while(i <= n)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;

        i++;
    }

    return 0;
}
