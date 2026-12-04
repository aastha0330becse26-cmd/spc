/*
To write a combined C program to:
1.	Print the first 10 Fibonacci numbers.
2.	Calculate the sum of even numbers up to N.
3.	Demonstrate the use of break, continue and goto statements in a loop.
*/
 #include <stdio.h>
int main()
{
    int i, n, sum = 0, a = 0, b = 1, c;
    printf("First 10 Fibonacci numbers:\n");
    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\nEnter the value of N: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
            sum = sum + i;
    }
    printf("Sum of even numbers = %d\n", sum);
    printf("Break statement:\n");
    for(i = 1; i <= 10; i++)
    {
        if(i == 6)
            break;
        printf("%d ", i);
    }
    printf("\nContinue statement:\n");
    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;
        printf("%d ", i);
    }
    printf("\nGoto statement:\n");
    i = 1;
    loop:
    if(i > 5)
        goto end;
    printf("%d ", i);
    i++;
    goto loop;
    end:
    printf("\n");
    return 0;
}
