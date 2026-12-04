#include <stdio.h>
int main()
{
    char myword[100] ;//no words in bracket
    printf("enter your name:");
   // scanf("%2[^\n]",&myword);2 denotes no of charactrer
   fgets(myword,sizeof(myword),stdin);//3 parameters-variable,size of varible,standard input
    printf("complete word is %s",myword);
}
//fgets mein sara print hoga,also and scanf dont go togather