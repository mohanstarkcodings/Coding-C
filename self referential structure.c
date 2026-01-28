#include<stdio.h>
#include<conio.h>
struct code
{
 char name[10];
 int regno;
 struct code *ptr;
};
void main()
{
 struct code std1,std2,std3;
 strcpy(std1.name,"stark");
 std1.regno=1;
 std1.ptr=NULL;
 
 strcpy(std2.name,"banner");
 std2.regno=2;
 std2.ptr=NULL;
 
 strcpy(std3.name,"thor");
 std3.regno=3;
 std3.ptr=NULL;
 
 std1.ptr=&std2;
 std2.ptr=&std3;
 
 printf("name:%s",std1.name);
 printf("\nregno:%d",std1.regno);
 printf("\nname:%s",std1.ptr->name);
 printf("\nregno:%d",std1.ptr->regno);
 printf("\nname:%s",std1.ptr->ptr->name);
 printf("\nregno:%d",std1.ptr->ptr->regno);
 getch();
}
