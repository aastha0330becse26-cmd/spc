#include <stdio.h>
int main()
{
    float englishmarks;
    float mathsmarks;
    float computermarks;
    float total;
    float average;
    printf("enter english marks=");
    scanf("%f",&englishmarks);
    printf("enter maths marks=");
    scanf("%f",&mathsmarks);
    printf("enter computer marks=");
    scanf("%f",&computermarks);
    total=englishmarks+mathsmarks+computermarks;
    average=total/3;
    printf("total is=%f",total);
    printf("\naverage is=%f",average);
    return 0;
}