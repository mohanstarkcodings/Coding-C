#include<stdio.h>
#include<conio.h>
void main()
{
 int a,b;
 char op;
 printf("enter the number:");
 scanf("%d",&a);
 printf("enter the number:");
 scanf("%d",&b);
 printf("\nenter the operator:");
 scanf("\n%c",&op);
 switch (op)
 {
  case '+':
      printf("%d",a+b);
      break;
  
  case '-':
      printf("%d",a-b);
      break;
  
  case '/':
      printf("%d",a/b);
      break;
  
  case '*':
      printf("%d",a*b);
      break;
  
  default:
      printf("invalid operator");
 }
 getch();
}  
  
  
 
 
 