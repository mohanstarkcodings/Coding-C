#include<stdio.h>
#include<conio.h>
void main()
/*{
 printf("Hello World");
 getch();
}*/
{
 char name;
 int i;
 printf("enter the name:");
 //name=getchar();
 //putchar(name);
 for(i=0;name!='\n';i++)
 {
  name=getchar();
  putchar(name);
 }
 /*char name[10];
 gets(name);
 puts(name);*/
 getch();
}