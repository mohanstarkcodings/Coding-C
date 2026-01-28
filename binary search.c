#include <stdio.h>
int binarySearch(int arr[], int size, int target)
{
 int low = 0, high = size - 1, mid;
 while (low <= high)
 {
  mid = (low + high) / 2;
  if (arr[mid] == target)
  {
   return mid; // Element found, return index
  }
  else if (arr[mid] < target)
  {
   low = mid + 1;
  }
  else
  {
   high = mid - 1;
  }
 }
 return -1; // Element not found
}
int main()
{
 int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
 int size = sizeof(arr) / sizeof(arr[0]);
 int target = 23;
 int result = binarySearch(arr, size, target);
 if (result != -1)
 {
  printf("Element found at index %d\n", result+1);
 }
 else
 {
  printf("Element not found\n");
 }
 return 0;
}
