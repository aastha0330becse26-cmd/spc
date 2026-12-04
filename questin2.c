#include <stdio.h>
int main()
{
    char name[50];
    float age;
    float percentage;
    printf("enter the name of student=");
    scanf("%[^\n]",&name);
    printf("enter the age of student=");
    scanf("%f",&age);
    printf("enter the prcentage of student=");
    scanf("%f",&percentage);
    printf("name of student is =%s",name);
    printf("\nthe age of student is=%f",age);
    printf("\nthe percentage of student is=%f",percentage);
    return 0;
}