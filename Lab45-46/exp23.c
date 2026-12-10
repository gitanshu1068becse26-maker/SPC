#include <stdio.h>

int main()
{
    int n, i, j, flag = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements are: ");

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                printf("%d ", a[i]);
                flag = 1;
                break;
            }
        }
    }

    if(flag == 0)
    {
        printf("No duplicates");
    }

    return 0;
}


 