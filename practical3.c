/*
To write a C program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in the program.
*/
#include <stdio.h>  // Header file

#define NUM 10      // Defining a constant
#define MSG "Hello, C Programming!"

int main()
{
    // Displaying the message using macro
    printf("%s\n", MSG);

    /* Displaying the value of NUM.
       Comments do not affect execution. */
    printf("The value of NUM is: %d\n", NUM);
    return 0;
}
