#include<stdio.h>
#include<conio.h>
void main()
{
 int n, weights[5],i,sum=0;
 printf("enter the number of elements:");
 scanf("%d",&n);
 for(i=0;i<n;i++)
 {
  printf("enter the element %d:",i);
  scanf("%d",&weights[i]);
  sum=sum+weights[i];
 }
 printf("\nsum of the array is:%d",sum);
 printf("\naverage value of the array is:%f",(float)sum/n);
 getch();
}