#include<stdio.h>
#include<conio.h>
/*void main()
{
 auto int a=10;
 register int b=20;
 printf("%d",a);
 printf("%d",b);
 getch();
}*/
//auto variable teat
void main()
{
 auto int a=10;
{
 auto int b=20;
 printf("%d",a);
}
printf("%d",b);
}