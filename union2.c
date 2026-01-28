#include<stdio.h>
#include<conio.h>
#include<string.h>
union college
{
 int clg_code;
 char clg_name[10];
 float clg_placement;
};
//int a;
//a=5;
int main()
{
 union college clg;
 clg.clg_code=3101;
 printf("%d",clg.clg_code);
 clg.clg_placement=4.5;
 printf("\n%f",clg.clg_placement);
 strcpy(clg.clg_name,"aiht");
 printf("\n%s",clg.clg_name);
 return 0;
}