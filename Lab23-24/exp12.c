#include <stdio.h>

int main()
{
    int n, temp, rem, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for(; temp > 0; temp = temp / 10)
    {
        rem = temp % 10;
        sum = sum + rem * rem * rem;
    }

    if(sum == n)
        printf("%d is an Armstrong number", n);
    else
        printf("%d is not an Armstrong number", n);

    return 0;
}
