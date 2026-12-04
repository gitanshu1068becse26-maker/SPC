#include <stdio.h>

int main()
{
    // Question: Print a star triangle using nested loops.

    int i, j;

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
