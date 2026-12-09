#include <stdio.h>

int main()
{
    // Question: Skip number 5 using continue statement.

    int i;

    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
        {
            continue;
        }

        printf("%d ", i);
    }

    return 0;
}
