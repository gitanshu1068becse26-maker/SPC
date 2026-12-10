#include <stdio.h>

int main()
{
    int n, i, total = 0;
    int max, min;
    float avg;

    printf("Enter number of students: ");
    scanf("%d", &n);

    int marks[n];

    printf("Enter marks:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    max = min = marks[0];

    for(i = 0; i < n; i++)
    {
        if(marks[i] > max)
            max = marks[i];

        if(marks[i] < min)
            min = marks[i];
    }

    avg = (float)total / n;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", avg);
    printf("Highest Marks = %d\n", max);
    printf("Lowest Marks = %d\n", min);

    // Matrix Addition

    int r, c, j;

    printf("\nEnter rows and columns: ");
    scanf("%d %d", &r, &c);

    int a[r][c], b[r][c], sum[r][c];

    printf("Enter first matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    }

    printf("Enter second matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            scanf("%d", &b[i][j]);
    }

    printf("Sum of matrices:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}


 