// Question: Write a C program to check whether a number is palindrome or not.

#include <stdio.h>

int main()
{
    int n, temp, rev=0;

    printf("Enter number: ");
    scanf("%d", &n);

    temp = n;

    while(n > 0)
    {
        rev = rev * 10 + n % 10;
        n = n / 10;
    }

    if(temp >= 0 && temp == rev)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
