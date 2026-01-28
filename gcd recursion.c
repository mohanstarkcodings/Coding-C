#include<stdio.h>
#include<conio.h>
int gcd(int,int);
void main()
{
 int a,b,result;
 printf("enter the value of a and b:");
 scanf("%d%d",&a,&b);
 result=gcd(a,b);
 printf("gcd of %d and %d:%d",a,b,result);
 getch();
}
int gcd(int a,int b)
{
 if(a==b)
 {
  return a;//return b;
 }
 if(a>b)
 {
  return gcd(a-b,b);
 }
 else
 {
  return gcd(a,b-a);
 }
}