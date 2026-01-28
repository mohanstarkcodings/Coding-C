#include<stdio.h>
#include<conio.h>
void main()
{
 int n,flag=0,i;
 printf("enter the number:");
 scanf("%d",&n);
 for(i=1;i<=n;i++)
 {
  if(n%i==0)
  {
   flag++;//flag=flag+1;
  }
 }
 if(flag==2)
 {
  printf("prime number");
 }
 else
 {
  printf("not a prime number");
 }
 getch();
}