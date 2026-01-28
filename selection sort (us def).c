#include <stdio.h>
void swap(int *a, int *b)
{
 int temp = *a;
 *a = *b;
 *b = temp;
}
int main()
{
 int arr[] = {1, 2, 10, 1, 7, 2};
 int n = sizeof(arr) / sizeof(arr[0]);
 for (int i = 0; i < n - 1; i++)
 {
  int min = i;
  for (int j = i + 1; j < n; j++)
  {
   if (arr[j] < arr[min])
   {
    min = j;
   }
  }
  swap(&arr[i], &arr[min]);
 }
 printf("Sorted array: ");
 for (int i = 0; i < n; i++)
 {
  printf("%d ", arr[i]);
 }
 return 0;
}
