#include <stdio.h>
int main()
{
    int age,permit;
    scanf("%d %d",&age,&permit);
    if(age <18){
        printf("Not Eligiable");
    }else if (age <=20){
        if(permit == 1){
            printf("Eligiable with learner permit");
        }else{
            printf("Learner permit required");
        }
    }else{
        printf("Directly eligiable");
    }
    return 0;
}