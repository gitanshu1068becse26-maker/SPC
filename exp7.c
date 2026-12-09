#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 10;

    // Arithmetic Operators
    printf("Arithmetic Operators:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\nRelational Operators:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    // Logical Operators
    printf("\nLogical Operators:\n");
    printf("(a > b) && (b > 0) = %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0) = %d\n", (a < b) || (b > 0));
    printf("!(a > b) = %d\n", !(a > b));

    // Assignment Operators
    printf("\nAssignment Operators:\n");
    x += 5;
    printf("After x += 5: %d\n", x);
    x -= 3;
    printf("After x -= 3: %d\n", x);

    // Increment and Decrement
    printf("\nIncrement/Decrement Operators:\n");
    x++;
    printf("After increment: %d\n", x);
    x--;
    printf("After decrement: %d\n", x);

    // Bitwise Operators
    printf("\nBitwise Operators:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
