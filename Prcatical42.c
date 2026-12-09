// Question: Write a C program to find string length without using strlen().

#include <stdio.h>

int main()
{
    char str[100];
    int i=0;

    printf("Enter a string: ");
    scanf("%99s", str);

    while(str[i] != '\0')
        i++;

    printf("Length = %d", i);

    return 0;
}
