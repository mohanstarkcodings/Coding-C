#include<stdio.h>
#include<conio.h>
void main()
{
 int a,*ptr1,**ptr2;
 a=10;
 ptr1=&a;
 ptr2=&ptr1;
 printf("%u",ptr1);
 printf("\n%u",ptr2);
 printf("\na=%d",**ptr2);
 getch();
}