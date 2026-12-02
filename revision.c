
//Input two integers and print their sum, difference, product and quotient.
#include<stdio.h>
int main ()
{
float num1,num2;
printf("Enter Two Number : \n");
scanf("%f%f",&num1,&num2);
float sum,multi,sub,div;
sum=num1+num2;
multi=num1*num2;
sub=num1-num2;
div=num1/num2;
printf("%.2f + %.2f = %.2f\n",num1,num2,sum);
printf("%.2f - %.2f = %.2f\n",num1,num2,sub);
printf("%.2f * %.2f = %.2f\n",num1,num2,multi);
printf("%.2f / %.2f = %.2f\n",num1,num2,div);


    return 0;

}