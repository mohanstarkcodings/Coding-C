#include<stdio.h>
#include<conio.h>
void main()
{
 int a[10]={10,20,30,40,50},*b,i;
 b=&a;
 printf("accessing array elements by pointer");
 for(i=0;i<5;i++)
 {
  printf("\na[%d]=%d",i,*(b+i));
 }
 printf("\naccessing array elements without using pointer");
 for(i=0;i<5;i++)
 {
  printf("\na[%d]=%d",i,a[i]);
 }
 getch();
}