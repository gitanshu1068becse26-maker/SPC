#include <stdio.h>

int main()
{
    // Declaring different data types
    int a = 20;
    float b = 10.5;
    double c = 25.75;
    char ch = 'A';

    // Declaring variables with type modifiers
    short int x = 10;
    long int y = 50000;
    unsigned int z = 100;

    // Printing sizes using sizeof()
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of double = %zu bytes\n", sizeof(c));
    printf("Size of char = %zu byte\n", sizeof(ch));

    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of unsigned int = %zu bytes\n", sizeof(z));

    // Performing arithmetic operations
    printf("\nAddition = %d\n", a + x);
    printf("Subtraction = %d\n", a - x);
    printf("Multiplication = %d\n", a * x);
    printf("Division = %d\n", a / x);

    return 0;
}
