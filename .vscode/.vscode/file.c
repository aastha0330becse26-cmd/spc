// #include <stdio.h>
// int main(){
//     int n,i,temp;
//     int first[n];
//     for(i=0;i<=n;i++){
//         scanf("%d",&first[i]);
//     }
//     for(i=0;i<n;i++){
//         printf("%d",first[i]);
//     }
//     for(i=0;i<n/2;i++){
//         temp=first[i];
//         first[i]=first[n-1-i];
//         first[n-1-i]=temp;
//     }
//         for(i=0;i<n;i++){
//             printf("%d",first[i]);
//         }
// }
#include<stdio.h>
int main(){
    int r,c,i,j,temp,k,total,r1,r2,c1,c2;
    scanf("%d %d",&r,&c);
    printf("======================");
    int first[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }
    printf("===========");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d",first[i][j]);
        }
    }
    printf("============");
     printf("\n");
    total=r*c;
    for(k=0;k<total/2;k++){
        r1=k/c;
        c1=k%c;
        r2=(total-1-k)/c;
        c2=(total-1-k)%c;
        temp=first[r1][c1];
        first[r1][c1]=first[r2][c2];
        first[r2][c2]=temp;

    }
     printf("===========");
      printf("\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf(" %d ",first[i][j]);
        }
        printf("\n");
    }
}