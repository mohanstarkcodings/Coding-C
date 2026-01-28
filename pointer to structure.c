#include<stdio.h>
#include<conio.h>
#include<string.h>
struct book
{
 char name[20];
 char author[20];
 float price;
};
void main()
{
 struct book bk;
 struct book *ptr;
 strcpy(bk.name,"seventeen oranges");
 strcpy (bk.author,"rdj");
 bk.price=55.00;
 ptr=&bk;
 printf("book name:%s",ptr->name);
 printf("\nbook author:%s",(*ptr).author);
 printf("\nbook price:%f",ptr->price);
 getch();
}