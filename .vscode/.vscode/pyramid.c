// #include <stdio.h>
// int main(){
//     int i,j,k;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=5+i;j--){
//             printf(" ");
//         }
//         for(k=0;k<=k+1;k++){
//             printf("*");
//             if(k>i){
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
// }
// forgot password
// #include <stdio.h>
// int registration(){
//     printf("This is registration function");
// }
// int Login(){
//     printf("This is Login function");
// }
// int forgotPassword(){
//     printf("This is forgotPassword function");
// }
// int main(){
//     int n=1;
//     switch(n){
//         case 1:
//         registration();
//         break;
//         case 2:
//         Login();
//         break;
//         case 3:
//         forgotPassword();
//         break;
//         default:
//         printf("Plz enter correct choice");
//     }

// }
// 
// #include <stdio.h>
// int factorialno(int x){
//     if(x==1){
//             return 1;
//     }
//     return x+factorialno(x-1);
// }
// int main(){
//     int x=5;
//     printf("%d",factorialno(x));
// }
// base premium 
// #include <stdio.h>
// int main(){
//     int age,income,riskscore,basePremium,finalpremium;
//     scanf("%d %d %d",&age,&income,&riskscore);
//     if(age<25){
//         basePremium=12000;
//     }else if(age<=34){
//         basePremium=15000;
//         }else if(age<=44){
//             basePremium=18000;
//         }else if(age<=54){
//             basePremium=22000;
//         }else if(age<=64){
//             basePremium=27000;
//         }else if(age>=65){
//             basePremium=35000;
//         }
//         if(riskscore<=20){
//             finalpremium=basePremium*90/100;
//         }else if(riskscore<=50){
//             finalpremium=basePremium*95/100;
//         }else if(riskscore<80){
//             finalpremium=basePremium;
//         }else{
//             finalpremium=basePremium*115/100;
//         }if(income>=1200000){
//             finalpremium=finalpremium-2000;
//         }
//         printf("%d",finalpremium);
    
// }
//student analyser loop
// #include <stdio.h>
// int main(){
//     int days,attendence,count=0;
//     float precentage;
//     scanf("%d",&days);
//     for(int i=1;i<=days;i++){
//         scanf("%d",&attendence);
//         if(attendence==1){
//             count++;
//         }
//     }
//     precentage=count*100/days;
//     printf("Present: %d,precentage:%.2f%%",count,precentage);
//     return 0;
     
// }
//e commerce order processing system
// #include <stdio.h>
// int main(){
//     char orderType;
//     int priority,amount;
//     scanf("%c %d %d",&orderType,&priority,&amount);
//     switch(orderType+priority){
//         case 'R'+0:
//         if(amount>=5000){
//             printf("free standard delivery");
//         }else{
//             printf("standard delivery chargr: 100");
//         }
//         break;
//         case 'R'+1:
//         if(amount>=3000){
//             printf("Priority delivery: 50");

//         }else{
//             printf("priority delivery:100");
//         }
//         break;
//         case 'E'+0:
//         if(amount>=2000){
//             printf("Express delivery:0");
//         }else{
//             printf("Express delivery:150");
//         }
//         break;
//         case 'E'+1:
//         if(amount>=5000){
//             printf("priority delivery:0");
//         }else{
//             printf("Express priority delivery:")
//         }
//     }
//     }

// 

// #include <stdio.h>

// int main()
// {
//     int n, count = 0;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     while (n > 0)
//     {
//         if (n & 1)
//         {
//             count++;
//         }

//         n = n >> 1;
//     }

//     printf("Number of set bits = %d", count);

//     return 0;
// }
// #include <stdio.h>
// int main(){
//     int n,count=0;
//     scanf("%d",&n);
//     while(n>0){
//         count = count+(n&1);
//         n=n>>1;
//     }
//     printf("Number of set bits = %d",count);
//     return 0;
// }

#include <stdio.h>

// int main()
// {
//     int status, result;
//     const int SIZE_OF_INT = 4;

//     printf("Enter initial system status: ");
//     scanf("%d", &status);

//     // Set bit 2 to 1
//     status = status | (1 << 2);

//     // Clear bit 4 to 0
//     status = status & ~(1 << 4);

//     // Clear bit 1 to 0
//     status = status & ~(1 << 1);

//     // Calculate final result
//     result = status + SIZE_OF_INT * 3 - status / 2;

//     // Increment result using post-increment
//     result++;

//     printf("Final result: %d\n", result);

//     return 0;
// }
