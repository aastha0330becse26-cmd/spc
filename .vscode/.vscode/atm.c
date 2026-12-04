#include <stdio.h>
int main(){
    int pin;
    float balance,amount;
    scanf("%d %f %f",&pin,&balance,&amount);
    if(pin !=1234){
        printf("Invalid PIN");
    }else if((int)amount%500!=0){
        printf("Invalid amount");
    }else if(amount>20000){
        printf("Daily limit exceeded");
    }else if(amount>balance){
        printf("Insufficient Balance");
    }else{
        printf("Withdrawl sucessful");
    }
    return 0;
}