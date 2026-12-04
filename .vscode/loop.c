#include <stdio.h>
int main()
{
    char name;
    int id;
    float salary,bonus_percentage,bonus,final_salary;
    scanf("%d %c %f %f",&id,&name,&salary,&bonus_percentage);
    bonus=(salary*bonus_percentage)/100;
    final_salary=salary+bonus;
    printf("%d \n%c \n%.2f \n%.2f \n%.2f",id,name,salary,bonus,final_salary);
    return 0;
}