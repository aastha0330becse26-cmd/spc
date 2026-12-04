/*
To write a C program using a while loop to calculate the sum of the first n natural numbers.
  */#include <stdio.h>
int main()
{
    int n,i=1,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(i<=n)
    {
        sum=sum+i;
        i++;
    }
    printf("Sum = %d",sum);
    return 0;
}

