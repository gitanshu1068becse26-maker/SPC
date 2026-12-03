// Question: Write a C program to check whether a number is Neon or not.

#include <stdio.h>

int main()
{
    int n, square, sum=0;

    printf("Enter number: ");
    scanf("%d", &n);

    square=n*n;

    while(square>0)
    {
        sum=sum+square%10;
        square=square/10;
    }

    if(n>=0 && sum==n)
        printf("Neon Number");
    else
        printf("Not Neon Number");

    return 0;
}
