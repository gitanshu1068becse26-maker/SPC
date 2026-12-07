#include <stdio.h>

int main()
{
    int a, b, c, max;
    float num = 25.75;
    int x = 65;
    char ch = 'A';

    // Taking input from user
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting examples
    printf("\nType Casting:\n");

    printf("Integer to Float = %.2f\n", (float)a);
    printf("Float to Integer = %d\n", (int)num);
    printf("Integer to Character = %c\n", (char)x);
    printf("Character to Integer = %d\n", (int)ch);

    return 0;
}
