#include<stdio.h>
#include<conio.h>
#include<math.h>
void main()
{
 int n,digits=0,r,sum=0,copy;
 printf("enter the number:");
 scanf("%d",&n);
 copy=n;
 while(copy>0)
 {
  copy=copy/10;
  digits++;
 }
 copy=n;
 while(copy>0)
 {
  r=copy%10;
  sum=sum+pow(r,digits);
  copy=copy/10;
 }
 if(sum==n)
 {
  printf("Armstrong number");
 }
 else
 {
  printf("not a Armstrong number");
 }
 getch();
}