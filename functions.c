#include<stdio.h>
#include<conio.h>
/*int add()
{
 int a=10;
 int b=20;
 return a+b;
}
void main()
{
 printf("%d",add());
}*/
/*int add(int a,int b)
{
 int c=a-b;
 return c;
}
void main()
{
 int a=10,b=20;
 printf("%d",add(a,b));
}*/
int add(int a,int b)
{
 int c=a+b;
 int d=a-b;
 printf("\ndifference:%d\n",d);
 return c;
}
void main()
{
 int x=10;
 int y=20;
 printf("sum:%d",add(x,y));
 printf("sum:%d",add(60,40));
 getch();
}