#include<stdio.h>
#include<conio.h>
#include<string.h>
struct std
{
 int doorno;
 char street_name[20];
 char district[10];
};
struct stud
{
 char name[10];
 char department[10];
 int regno;
 struct std a;
};
void main()
{
 struct stud b={"tony","eee",54,47,"tkmstreet","chengalpattu"};
 /*strcpy(b.name,"tony");
 strcpy(b.department,"eee");
 b.regno=54;
 b.a.doorno=47;
 strcpy(b.a.street_name,"tkmstreet");
 strcpy(b.a.district,"chengalpattu");*/
 printf("%s",b.name);
 printf("\n%s",b.department);
 printf("\n%d",b.regno);
 printf("\n%d\t%s\t%s",b.a.doorno,b.a.street_name,b.a.district);
 getch();
}