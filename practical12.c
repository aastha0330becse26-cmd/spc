/*
To write a C program to check whether a number is an Armstrong number or not using a for loop.
  */
#include <stdio.h>
int main()
{
    int n,temp,rem,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    temp=n;
    for(;n>0;n=n/10)
    {
        rem=n%10;
        sum=sum+rem*rem*rem;
    }
    if(sum==temp)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");
    return 0;
}
