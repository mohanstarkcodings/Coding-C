#include<stdio.h>
#include<conio.h>
void main()
{
 int a[]={1,2,3,4,5,6};
 int n=sizeof(a)/sizeof(a[0]);
 int N=sizeof(a);
 printf("%d\t%d",n,N);
 getch();
}