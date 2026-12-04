#include <stdio.h>
int main()
{
    int a,b,c;
    scanf("%d",&a);
    b=((a%10)*1000)+((a/10)%10*100)+((a/100)%10*10)+((a/1000)*1);
    printf("%d",b);   
}