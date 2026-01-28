#include<stdio.h>
#include<conio.h>
void main()
{
 int *a;
 int b=10;
 a=&b;
 printf("%d",a);
 printf("\n%d",*a);
}