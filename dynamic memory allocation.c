#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main()
{
 int n,*a,*b,i;
 printf("enter the size:");
 scanf("%d",&n);
 a=(int*)malloc(n*sizeof(int));
 b=(int*)calloc(n,sizeof(int));
 if(a==NULL&b==NULL)
 {
  printf("memory is not allocated");
 }
 else
 {
  printf("memory is allocated dynamically");
 }
 printf("\n");
 for(i=0;i<n;i++)
 {
  scanf("%d",&a[i]);//a[i]=i+1;
 }
 for(i=0;i<n;i++)
 {
  printf("\n%d",a[i]);
 }
 printf("\nenter the new size:");
 scanf("%d",&n);
 a=realloc(a,n*sizeof(int));
 printf("\nmemory is reallocated successfully");
 printf("\n");
 for(i=5;i<n;i++)
 {
  scanf("%d",&a[i]);
 }
 for(i=5;i<n;i++)
 {
  printf("\n%d",a[i]);
 }
 free(a);
 printf("\nmemory is free now");
 getch();
}
    