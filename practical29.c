/*
To write a C program to store and display the information of five employees using both concepts: array of structures and array within a structure.
  */
#include <stdio.h>
struct employee
{
    int id;
    char name[5][30];
    float salary;
};
int main()
{
    struct employee e[5];
    int i;
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);
        printf("Enter employee ID: ");
        scanf("%d", &e[i].id);
        printf("Enter employee name: ");
        scanf("%29s", e[i].name[0]);
        printf("Enter employee salary: ");
        scanf("%f", &e[i].salary);
    }
    printf("\nEmployee Information:\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID = %d\n", e[i].id);
        printf("Name = %s\n", e[i].name[0]);
        printf("Salary = %.2f\n", e[i].salary);
    }
    return 0;
}
