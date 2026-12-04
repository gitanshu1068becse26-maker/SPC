#include <stdio.h>

int main()
{
    // Question: Print a 6x6 multiplication table.

    int i, j;

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= 6; j++)
        {
            printf("%4d", i * j);
        }

        printf("\n");
    }

    return 0;
}
