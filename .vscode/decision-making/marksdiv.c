#include <stdio.h>
int main()
{
    int sm=46;
    if(sm>35 && sm<=45)
    {
        printf("pass without divison");
    }
    else if(sm>45 && sm<=59)
    {
        printf("second divison");
    }
    else if(sm>59 && sm<=75)
    {
        printf("first divison");
    }
    else if(sm>=75 && sm<=100)
    {
        printf("distinction");
    }
    else{
        printf("fail");
    }
}