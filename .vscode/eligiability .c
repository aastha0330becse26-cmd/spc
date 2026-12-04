#include <stdio.h>
int main()
{
    int marks,attendence,assignment;
    scanf("%d %d %d",&marks,&attendence,&assignment);
    (marks >= 60 && attendence >= 75 && assignment >= 5) ? printf("Eligible\n") : printf("Not Eligible\n");
    return 0;
}