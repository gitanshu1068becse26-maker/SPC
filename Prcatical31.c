// Question: Write a C program to check whether a number is an Armstrong number.

#include <stdio.h>

int main()
{
    int n, temp, digit, sum=0;

    printf("Enter number: ");
    scanf("%d", &n);

    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
        temp = temp / 10;
    }

    if(n >= 0 && sum == n)
        printf("Armstrong Number");
    else
        printf("Not Armstrong Number");

    return 0;
}
