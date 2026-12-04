/*
To write a C program to evaluate the following mathematical equations:
1.	(V = u + at)
2.	(S = ut + frac{1}{2}at^2)
3.	(T = 2a + sqrt{b} + 9c)
4.	(H = sqrt{b^2 + p^2})
*/
#include <stdio.h>
#include <math.h>
int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;
     printf("Enter u, a, t, b, c, p: ");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);
    return 0;
}
