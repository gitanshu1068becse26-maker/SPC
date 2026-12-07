#include <stdio.h>

// Global variable
int globalNumber = 100;

int main()
{
    // Declaring variables
    int studentAge = 19;
    float studentMarks = 85.5;
    char studentGrade = 'A';

    // Declaring a constant
    const float PI = 3.14;

    // Local variable
    int localNumber = 50;

    // Displaying values
    printf("Student Age = %d\n", studentAge);
    printf("Student Marks = %.2f\n", studentMarks);
    printf("Student Grade = %c\n", studentGrade);
    printf("Constant PI = %.2f\n", PI);

    printf("Global Number = %d\n", globalNumber);
    printf("Local Number = %d\n", localNumber);

    return 0;
}
