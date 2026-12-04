#include <stdio.h>
int main(){
    int a,b;
    printf("enter the value of a=");
    scanf("%d",&a);
    printf("enter value of b=");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("\nAfter swappling value of A=%d",a);
    printf("\n after swapping value of b=%d",b);
    return 0;
}