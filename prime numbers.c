#include<stdio.h>
#include<conio.h>
void main()
{
 int n,i,j,count;
 printf("enter the number:");
 scanf("%d",&n);
 for(i=2;i<=n;i++)
 {
  count=0;
  for(j=1;j<=i;j++)
  {
   if(i%j==0)
   {
    count++;
   }
  }
  if(count==2)
  {
   printf("\n%d",i);
  }
 }
 getch();
}