#include <stdio.h>
int main(){
    int scope = 1;
    switch(scope){
        case 1:
            printf("Login");
            break;
        case 2:\\berak na lagane se wo agla wala bhi utha lega 
            printf("registration");
            break;
        case 3:
            printf("dashboard");
            break;
        case 4:
            printf("logout");
            break;
        default:
            printf("print between 1 to 4");
            break;
    }
}