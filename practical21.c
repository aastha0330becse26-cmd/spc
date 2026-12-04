/*
To write a C program to experiment with different storage classes in C, namely auto, static, register, and extern variables.
  */
#include <stdio.h>
int x = 100;
void display()
{
    static int s = 0;
    s++;
    printf("Static variable = %d\n", s);
}
int main()
{
    auto int a = 10;
    register int r = 20;
    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", r);
    printf("Extern variable = %d\n", x);
    printf("Static variable:\n");
    display();
    display();
    display();
    return 0;
}
