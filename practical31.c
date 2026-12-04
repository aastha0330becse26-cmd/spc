/*
Triangle Type and Angle Class
PROBLEM STATEMENT

Given the three side lengths of a shape, first decide whether a triangle can exist at all. A triangle exists only when every side is positive and the sum of any two sides is strictly greater than the third.



If it exists, classify it twice. By sides it is EQUILATERAL (all three equal), ISOSCELES (exactly two equal) or SCALENE (all different).



By angles, let x <= y <= z be the sorted sides. The triangle is RIGHT when x*x + y*y equals z*z, ACUTE when x*x + y*y is greater than z*z, and OBTUSE otherwise.



INPUT FORMAT

A single line with three integers: a b c.



OUTPUT FORMAT

Print INVALID if no triangle is possible.

Otherwise print the side class and the angle class separated by one space.



SAMPLE INPUT

3 4 5



SAMPLE OUTPUT

SCALENE RIGHT



OUTPUT EXPLANATION

3 + 4 > 5, 4 + 5 > 3 and 3 + 5 > 4, so the triangle exists.

All three sides differ, so it is SCALENE.

Sorted sides are 3, 4, 5 and 3*3 + 4*4 = 25 = 5*5, so it is RIGHT angled.



CONSTRAINTS

–   1 <= a, b, c <= 100000

–   All values are integers.
  */

#include <stdio.h>

int main()
{
    int a, b, c, x, y, z, temp;

    scanf("%d %d %d", &a, &b, &c);

    if (a <= 0 || b <= 0 || c <= 0 || a+b <= c || a+c <= b || b+c <= a)
    {
        printf("INVALID");
    }
    else
    {
        if (a == b && b == c)
            printf("EQUILATERAL ");
        else if (a == b || b == c || a == c)
            printf("ISOSCELES ");
        else
            printf("SCALENE ");

        x = a;
        y = b;
        z = c;

        if (x > y)
        {
            temp = x;
            x = y;
            y = temp;
        }

        if (y > z)
        {
            temp = y;
            y = z;
            z = temp;
        }

        if (x > y)
        {
            temp = x;
            x = y;
            y = temp;
        }

        if (x*x + y*y == z*z)
            printf("RIGHT");
        else if (x*x + y*y > z*z)
            printf("ACUTE");
        else
            printf("OBTUSE");
    }

    return 0;
}
