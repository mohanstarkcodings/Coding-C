#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
 int n,i;
 char str[6],str1[7];
 printf("enter n:");
 scanf("%d",&n);
 printf("enter the str:");
 scanf("%s",&str);
 /*printf("enter the str1:");
 scanf("%s",&str1);*/
 //printing the string
 printf("%s\n",str);
 //printf("%s",str1);
 //traverse a string
 for(i=0;i<n;i++)
 {
  printf("%c",str[i]);
 }
 /*//string length
 printf("\nlen of str:%d",strlen(str));
 //string catenation 
 printf("\n%s",strcat(str,str1));
 //comparison of two strings
 printf("\n%d",strcmp(str,str1));
 //string reverse
  //printf("%s",strrev(str));*/
 getch();
}