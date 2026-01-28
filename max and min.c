#include<stdio.h>
#include<conio.h>
void main()
{
 int n,arr[5],max,min,i;
 printf("enter the num of element:");
 scanf("%d",&n);
 for(i=0;i<n;i++)
 {
  printf("enter element %d:",i);
  scanf("%d",&arr[i]);
 }
 /*max=arr[5];
 for(i=0;i<n;i++)
 {
  if(arr[i]>max)
  {
   max=arr[i];
  }
 }
 printf("\nmax=%d",max);
 min=arr[0];
 for(i=1;i<n;i++)
 {
  if(arr[i]<min)
  {
   min=arr[i];
  }
 }
 printf("\nmin=%d",min);*/
 max=arr[0];
 min=arr[0];
 for(i=1;i<n;i++)
 {
  if(arr[i]>max)
  {
   max=arr[i];
  }
  if(arr[i]<min)
  {
   min=arr[i];
  }
 }
 printf("\nmax=%d",max);
 printf("\nmin=%d",min);
 getch();
}