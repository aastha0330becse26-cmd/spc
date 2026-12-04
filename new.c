#include <stdio.h>
int main()
{
    char myname[100];
    int age;
    float salary;
    printf("enter name:");
    scanf("%[^\n]",&myname);//scanf mai hume formula use karna hota hai jab ki printf mai direct format specifier (%s,%d...)use kar sakte hai
    printf("enter age:");
    scanf("%d",&age);
    printf("enter salary:");
    scanf("%f",&salary);
    printf("employee name is %s his ahe is %d and his salary is %f",myname,age,salary);
    return 0;
}//^ ye sign carrot sign hota hai aur ye use hoga not and \n ka matlab hoga enter