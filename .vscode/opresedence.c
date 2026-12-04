#include <stdio.h>
int main()
{
    int a,b,c,d,e;
    int default_value,controlled_value;
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    default_value = a+b*c/d-e;
    controlled_value = (a+b)*c/(d-e);
    printf("%d\n%d",default_value,controlled_value);
    return 0;
}