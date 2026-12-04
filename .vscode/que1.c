#include <stdio.h>
int main()
{
    int a,b,c,d,e;
   if(scanf("%d %d %d %d %d",&a,&b,&c,&d,&e) == 5){
    int unique =a^b^c^d^e;
    printf("unique = %d\n",unique);
   }
return 0;
}