// Question: Write a C program to convert days into years, weeks and days.

#include <stdio.h>

int main()
{
    int days, years, weeks;

    printf("Enter total days: ");
    scanf("%d", &days);

    years = days / 365;
    days = days % 365;

    weeks = days / 7;
    days = days % 7;

    printf("Years = %d\n", years);
    printf("Weeks = %d\n", weeks);
    printf("Days = %d", days);

    return 0;
}
