#include<stdio.h>
#include<conio.h>
int fact(n)
{
 if(n==1)
 {
  return 1;
 }
 return n*fact(n-1);
}
void main()
{
 int n;
 printf("enter the value of n:");
 scanf("%d",&n);
 printf("%d",fact(n));
}