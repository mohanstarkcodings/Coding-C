#include<stdio.h>
#include<conio.h>
void main()
{
 int arr1[2][2],arr2[2][2],i,j,sum[2][2];
 //arr1
 for(i=0;i<2;i++)
 {
  for(j=0;j<2;j++)
  {
   printf("enter element:");
   scanf("%d",&arr1[i][j]);
  } 
 }
 for(i=0;i<2;i++)
 {
  for(j=0;j<2;j++)
  {
   printf("\t%d",arr1[i][j]);
  }
  printf("\n");
 }
 //arr2
 for(i=0;i<2;i++)
 {
  for(j=0;j<2;j++)
  {
   printf("enter element:");
   scanf("%d",&arr2[i][j]);
  } 
 }
 for(i=0;i<2;i++)
 {
  for(j=0;j<2;j++)
  {
   printf("\t%d",arr2[i][j]);
  }
  printf("\n"); 
 }
 //addition of arrays
 for(i=0;i<2;i++)
 {
  for(j=0;j<2;j++)
  {
   sum[i][j]=arr1[i][j]+arr2[i][j];
  }
 }
 for(i=0;i<2;i++)
 {
  for(j=0;j<2;j++)
  {
   printf("\t%d",sum[i][j]);
  }
  printf("\n");
 }
 getch();
}