#include<stdio.h>
#include<conio.h>
void main()
{
 int arr[10],i,n,j,temp;
 printf("enter the number of elements:");
 scanf("%d",&n);
 for(i=0;i<n;i++)
 {
  printf("enter element %d:",i+1);
  scanf("%d",&arr[i]);
 }
 for(i=0;i<n-1;i++)
 {
  for(j=0;j<n-1-i;j++)
  {
   if(arr[j]>arr[j+1])
   {
    temp=arr[j];
    arr[j]=arr[j+1];
    arr[j+1]=temp;
   }
  }
 }
 printf("sorted array");
 printf("\n");
 for(i=0;i<n;i++)
 {
  printf("%d\t",arr[i]);
 }
 getch();
}