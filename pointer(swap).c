#include<stdio.h>
#include<conio.h>
void swap(*x,*y)
{
 int temp=*x;
 *x=*y;
 *y=temp;
}
int main()
{
 int a=10;
 int b=20;
 printf("\n%d %d",a,b);
 swap(&a,&b);
 printf("\n%d %d",a,b);
 return 0;
}