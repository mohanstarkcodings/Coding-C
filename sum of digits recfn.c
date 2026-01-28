#include<stdio.h>
#include<conio.h>
int sum(int n)
{
 if(n!=0)
 {
  return n%10+sum(n/10);
 }
 else
 {
  return 0;
 }
}
void main()
{
 int n;
 printf("enter the num:");
 scanf("%d",&n);
 printf("sum of digits is:%d",sum(n));
 getch();
}