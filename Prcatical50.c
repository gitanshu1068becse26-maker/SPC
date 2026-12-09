// Question: Write a C program to check whether a number is a Harshad Number.

#include <stdio.h>

int main()
{
    int n, temp, sum=0;

    printf("Enter number: ");
    scanf("%d", &n);

    temp=n;

    while(temp>0)
    {
        sum=sum+temp%10;
        temp=temp/10;
    }

    if(n>0 && n%sum==0)
        printf("Harshad Number");
    else
        printf("Not Harshad Number");

    return 0;
}
