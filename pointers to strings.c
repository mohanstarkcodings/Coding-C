#include<stdio.h>
#include<conio.h>
void main()
{
 char name[50]="tony";
 char *ptr=&name;//*ptr=name;
 printf("name=%s",ptr);
 getch();
}