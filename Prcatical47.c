// Question: Write a C program to check whether a number is a Strong Number.

#include <stdio.h>

int main()
{
    int n, temp, digit, i, fact, sum=0;

    printf("Enter number: ");
    scanf("%d", &n);

    temp=n;

    while(temp>0)
    {
        digit=temp%10;
        fact=1;

        for(i=1; i<=digit; i++)
            fact=fact*i;

        sum=sum+fact;
        temp=temp/10;
    }

    if(n>=0 && sum==n)
        printf("Strong Number");
    else
        printf("Not Strong Number");

    return 0;
}
