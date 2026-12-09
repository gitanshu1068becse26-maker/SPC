// Question: Write a C program to check whether a number is Automorphic or not.

#include <stdio.h>

int main()
{
    int n, square, temp, flag=1;

    printf("Enter number: ");
    scanf("%d", &n);

    if(n<0)
    {
        printf("Not Automorphic");
        return 0;
    }

    square=n*n;
    temp=n;

    while(temp>0)
    {
        if(temp%10 != square%10)
        {
            flag=0;
            break;
        }

        temp=temp/10;
        square=square/10;
    }

    if(flag)
        printf("Automorphic Number");
    else
        printf("Not Automorphic");

    return 0;
}
