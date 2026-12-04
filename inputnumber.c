#include <stdio.h>
int main()
{
    int numbers[10];
    //numbers[0]=45;
   // numbers[1]=16;
   // printf("%d",numbers[1]);

   for(int i=0;i<=9;i++){
   printf("enter %d value \n",i+1);
   scanf("%d",&numbers[i]);
   }
   for(int i=0;i<=9;i++){
    printf("the value is %d value \n",numbers[i]);
   }
}