#include<stdio.h>
#include<conio.h>
#include<string.h>
struct college
{
 int clg_code;
 char clg_name[10];
 float clg_placement;
};
//int a;
//a=5;
int main()
{
 struct college clg;
 clg.clg_code=3101;
 clg.clg_placement=4.5;
 strcpy(clg.clg_name,"aiht");
 printf("%d",clg.clg_code);
 printf("\n%f",clg.clg_placement);
 printf("\n%s",clg.clg_name);
 return 0;
}