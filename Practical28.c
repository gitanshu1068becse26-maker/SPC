// Question: Write a C program to find factorial of a number.

#include <stdio.h>

int main()
{
    int n, i;
    long long fact=1;

    printf("Enter number: ");
    scanf("%d", &n);

    if(n < 0)
        printf("Factorial not defined");
    else if(n > 20)
        printf("Number too large");
    else
    {
        for(i=1; i<=n; i++)
            fact = fact * i;

        printf("Factorial = %lld", fact);
    }

    return 0;
}
