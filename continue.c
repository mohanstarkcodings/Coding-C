#include<stdio.h>
#include<conio.h>
void main()
{
 int i,a[10]={10,20,30,40,50};
 for(i=0;i<5;i++)
 {
  if(i==3)
  {
   continue;
  }
  printf("\n%d",a[i]);
 }
 getch();
}