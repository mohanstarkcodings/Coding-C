#include<stdio.h>
#include<conio.h>
void main()
{
 int n,i,j,temp,arr[10];
 printf("enter the number of elements:");
 scanf("%d",&n);
 printf("enter the elements");
 for(i=0;i<n;i++)
 {
  scanf("%d",&arr[i]);
 }
 for(i=1;i<n;i++)
 {
  temp=arr[i];
  j=i-1;
  while(arr[j]>temp&&j>=0)
  {
   arr[j+1]=arr[j];
   j=j-1;//j--;
  }
   arr[j+1]=temp;
 }
 for(i=0;i<n;i++)
  printf("%d",arr[i]);
 getch();
}