// Question: Write a C program to find the maximum of two numbers using ternary operator.

#include <stdio.h>

int main()
{
    int a, b, max;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    max = (a > b) ? a : b;

    printf("Maximum = %d", max);

    return 0;
}
