/*Que:-Task: User se ek integer input lo aur ye 3 cheezein print karo:

Number positive, negative, ya zero hai.

Even hai ya odd.

Us number ke sabhi digits ka sum aur uska reverse
(e.g., input 1234 ho toh sum 10 aur reverse 4321).*/

#include<stdio.h>
int main()
{
int num,last_num,sum=0,rev=0;
printf("Enter A Number:");
scanf("%d",&num);
//Ladder If Else
// if(num==0){
//     printf("Number is Zero:");
// }
// if(num>0){
//     printf("Number Is Positive");}
// if(num<0){
//      printf("Number Is Negative");
// }
if(num>0)//Nested If Else
    printf("Number Is Positive\n");
    else if(num<0)
     printf("Number Is Negative\n");
     else
      printf("Number Is Zero\n");
  if(num%2==0){
    printf("Even Number\n");
  }
  else{
    printf("Odd Number\n"); } 
    while(num>0) {
        last_num=num%10;
        sum=sum+last_num;
        num=num/10;
        rev = rev * 10 + last_num;      
    }
printf("Sum Of Digit:%d\n",sum);
printf("Reverse Number : %d",rev);
    return 0;
}