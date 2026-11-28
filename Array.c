#include<stdio.h>
int main ()
{
int arr[3]={8,3,15},n=3;
int min,max;
int i;
min=arr[0];
max=arr[0];
for(i=1;i<n;i++)
{
    if(arr[i]>max)
    max=arr[i];
    if(arr[i]<min)
    min=arr[i];
}
// for(i=1;i<n;i++)
// {
//     if(arr[i]<min)
//     min=arr[i];
// }
printf("Max Value = %d\n",max);
printf("Min Value = %d",min);

    return 0;
}