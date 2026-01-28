#include<stdio.h>
#include<conio.h>
void main() 
{
 char datatype;
 printf("enter the data type:");
 scanf("\n%c",&datatype);
 char operator;
 printf("enter the operator:");
 scanf("\n%c",&operator);
 int a,b;
 float x,y;
 if(datatype=="a,b")
 {
  printf("enter the number a:");
  scanf("%d",&a);
  printf("enter the number b:");
  scanf("%d",&b);
  if(operator=='+')
  {
   printf("the sum:%d",a+b);
  }
  else if(operator=='-')
  {
   printf("the sub:%d", a-b);
  }
  else if(operator=='*')
  {
   printf("multiple is:%d",a*b);
  }
  else if(operator=='/')
  {
   printf("division is:%d",a/b);
  }
  else
  {
   printf("invalid");
  }
 } 
 else if(datatype=="x,y")
 {
  printf("enter the number x:");
  scanf("%f",&x);
  printf("enter the number y:");
  scanf("%f",&y);
  if(operator=='+')
  {
   printf("the sum:%f",x+y);
  }
  else if(operator=='-')
  {
   printf("the sub:%f", x-y);
  }
  else if(operator=='*')
  {
   printf("multiple is:%f",x*y);
  }
  else if(operator=='/')
  {
   printf("division is:%f",x/y);
  }
  else
  {
   printf("invalid");
  }
 }
 else
 {
  printf("invalid data type");
 } 
 getch();
}