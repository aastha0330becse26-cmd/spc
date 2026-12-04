/*
To write a C program to store marks of students in an array, calculate the total and average marks, find the highest and lowest marks, and perform addition of two matrices using a 2D array.
  */
#include <stdio.h>
int main()
{
    int marks[5], i, total = 0;
    int highest, lowest;
    float average;
    int a[2][2], b[2][2], c[2][2];
    printf("Enter marks of 5 students:\n");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }
    highest = lowest = marks[0];
    for(i = 0; i < 5; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];
        if(marks[i] < lowest)
            lowest = marks[i];
    }
    average = total / 5.0;
    printf("Total Marks = %d\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);
    printf("\nEnter elements of first 2x2 matrix:\n");
    for(i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter elements of second 2x2 matrix:\n");
    for(i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    printf("Sum of two matrices:\n");
    for(i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}
