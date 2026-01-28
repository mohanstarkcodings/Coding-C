/*#include<stdio.h>
#include<conio.h>
void main()
{
 int i=1,n,sum=0;
 printf("enter the value of n:");
 scanf("%d",&n);
 while(i<=n)
 {
  sum=sum+i;
  i++;
 }
 printf("sum of n number is:%d",sum);
 getch();
}*/
#include<stdio.h>
#include<conio.h>
void main()
{
 int n,sum=0;
 printf("enter the value of n:");
 scanf("%d",&n);
 while(n>0)
 {
  sum=sum+(n%10);
  n=n/10;
 }
 printf("sum of n number is:%d",sum);
 getch();
}