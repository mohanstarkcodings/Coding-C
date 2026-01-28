#include<stdio.h>
#include<conio.h>
typedef int y;
void main()
{
 int a=10;
 y b=20;
 typedef y c;
 c s;
 s=a+b;
 printf("%d",s);
 getch();
}