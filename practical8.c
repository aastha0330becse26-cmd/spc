/*
To write a C program using the ternary operator to find the maximum of three numbers and demonstrate type casting between int, float, and char.
*/
#include <stdio.h>
int main()
{
    int a = 10, b = 20, c = 15;
    int max;
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number: %d\n", max);
    float x = (float)a;
    char ch = (char)65;
    printf("Integer to Float: %.2f\n", x);
    printf("Integer to Char: %c\n", ch);
    return 0;
} 
