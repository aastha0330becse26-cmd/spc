#include <stdio.h>
int main()
{
    int n,i,j,k;
    scanf("%d",&n);
    int nst=1;
    int nsp=3;
    for(i=1;i<=n;i++){
        for(k=1;k<=nsp;k++){
            printf(" ");
        }
        nsp--;
        for(j=1;j<=nst;j++){
            printf("*");
        }
        
    }
    printf("\n");
    return 0;
}