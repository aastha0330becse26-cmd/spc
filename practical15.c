/*
To write a combined C program using switch-case to:
1.	Check whether an alphabet is a vowel or consonant.
2.	Check whether a number is positive, negative or zero.

*/
#include <stdio.h>
int main()
{
    int choice,n;
    char ch;
    printf("1. Vowel or Consonant\n");
    printf("2. Positive, Negative or Zero\n");
    printf("Enter your choice: ");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c",&ch);
            switch(ch)
            {
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                case 'A':
                case 'E':
                case 'I':
                case 'O':
                case 'U':
                    printf("Vowel");
                    break;
                default:
                    printf("Consonant");
            }
            break;
        case 2:
            printf("Enter a number: ");
            scanf("%d",&n);
            switch((n>0)-(n<0))
            {
                case 1: printf("Positive"); break;
                case -1: printf("Negative"); break;
                case 0: printf("Zero"); break;
            }
            break;
        default:
            printf("Invalid choice");
    }
    return 0;
}
