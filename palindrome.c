#include<stdio.h>
#include<conio.h>
void main()
{
 int n,copy,rev=0;
 printf("enter the value of n:");
 scanf("%d",&n);
 copy=n;
 while(copy>0)
 {
  rev=rev*10;
  rev=rev+(copy%10);
  copy=copy/10;
 }
 printf("the reverse of %d is:%d",n,rev);
 if(n==rev)
 {
  printf("\npalindrome");
 }
 else
 {
  printf("\nnot palindrome");
 }
 getch();
}