#include <stdio.h>
#include<conio.h>
int main()
{
 int arr[] = {10, 20, 30, 40, 50};
 int n = sizeof(arr) / sizeof(arr[10]);
 int *ptr[n];
 for(int i = 0; i < n; i++)
 {
  ptr[i] = &arr[i];
 }
 for (int i = 0; i < n; i++)
 {
  printf("arr[%d] = %d\n",i,*ptr[i]);
 }
 getch();
}