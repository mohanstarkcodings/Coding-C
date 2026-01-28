#include<stdio.h>
#include<conio.h>
void main()
{
 int arr[10],i,j,n,temp,min;
 printf("enter the number of elements:");
 scanf("%d",&n);
 for(i=0;i<n;i++)
 {
  printf("enter the element:");
  scanf("%d",&arr[i]);
 }
 for(i=0;i<n-1;i++)
 {
  for(j=i+1;j<n;j++)
  {
   if(min!=i)
   {
    if(arr[i]>arr[j])
    {
    temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
    }
   }
  }
 }
 for(i=0;i<n;i++)
 {
  printf("\t%d",arr[i]);
 }
 getch();
}
    