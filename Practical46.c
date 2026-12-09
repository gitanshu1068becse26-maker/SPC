// Question: Write a C program to check whether a number is perfect or not.

#include <stdio.h>

int main()
{
    int n, i, sum=0;

    printf("Enter number: ");
    scanf("%d", &n);

    for(i=1; i<n; i++)
    {
        if(n%i==0)
            sum=sum+i;
    }

    if(n>0 && sum==n)
        printf("Perfect Number");
    else
        printf("Not Perfect Number");

    return 0;
}
