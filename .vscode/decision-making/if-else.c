#include <stdio.h>
int main(){
    int a,b,c;
    a=3;
    b=5;
    printf("initial-%d %d",a,b);
    a=a^b;
    b=a^b;
    a=a^b;
    printf("after swapping the value of a and b:%d \n%d"a,b);
    return 0;
}