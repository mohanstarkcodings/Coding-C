#include<stdio.h>
#include<conio.h>
//enum day{mon,tue,wed,thurs,fri,sat,sun};
//enum day{mon=1,tue=2,wed=3,thurs=4,fri=5,sat6,sun=7};
void main()
{
 //enum day{mon=1,tue=2,wed=3,thurs=4,fri=5,sat6,sun=7};
 enum day{mon,tue,wed,thurs,fri,sat,sun};
 enum day week;
 week=mon;
 printf("%d",week);
 enum digit{cons=20};
 enum digit variable;
 variable=cons;
 printf("\n%d",variable);
 getch();
}