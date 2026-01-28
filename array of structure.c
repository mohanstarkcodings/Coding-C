#include<stdio.h>
#include<conio.h>
struct student
{
 char name;
 int rollno;
 char department;
};
void main()
{
 //struct student S1,S2....Sn
 struct student a[4];
 int i,n;
 printf("enter the number of students:");
 scanf("%d",&n);
 printf("enter the students details");
 for(i=0;i<n;i++)
 {
  printf("\nenter the student name:");
  scanf("%s",&a[i].name);
  printf("\nenter the student rollno:");
  scanf("%d",&a[i].rollno);
  printf("\nenter the department:");
  scanf("%s",&a[i].department);
 }
 getch();
}

    