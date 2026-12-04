#include<stdio.h>
int main(){
    for(int i=1;i<=20;i++){
        if(i==13){
            //break;iska kam hota hai whi rokna
            continue;//iska kam hota hai usko skip krna
        }else{
            printf("%d\n",i);
        }
    }
}