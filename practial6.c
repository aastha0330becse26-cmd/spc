/*
To demonstrate different data types and type modifiers in C, print their sizes using sizeof(), and perform arithmetic operations.
  */
#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    float x = 5.5;
    char ch = 'A';
   printf("Size of int: %zu\n", sizeof(a));
    printf("Size of float: %zu\n", sizeof(x));
    printf("Size of char: %zu\n", sizeof(ch));
    printf("Size of long: %zu\n", sizeof(long));
   printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    return 0;
}
