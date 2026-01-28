/*#include<stdio.h>
#include<conio.h>
void main()
{
 int i,n,fact=1;
 printf("enter the value of n:");
 scanf("%d",&n);
 for(i=1;i<=n;i++)
 {
  fact=fact*i;
 }
 printf("factorial of %d is:%d",n,fact);
}*/
#include<stdio.h>
#include<conio.h>
void main()
{
 int i=1,n,fact=1;
 printf("enter the value of n:");
 scanf("%d",&n);
 do
  {
   fact=fact*i;
   i++;
  }
 while(i<=n);
 printf("factorial of %d is:%d",n,fact);
}