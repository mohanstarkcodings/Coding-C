#include <stdio.h>
int linearSearch(int array[10], int n, int key)
{
 for (int i = 0; i < n; i++)
 {
  if (array[i] == key) 
  {
   return i; // Return the index where the key is found
  }
 } 
 return -1; // Return -1 if the key is not found
}
int main()
{
 int i;
 int array[10] = {10, 20, 30, 40, 50};
 int key = 20;
 int n = sizeof(array); // sizeof(array[0]);
 int result = linearSearch(array, n, key);
 if (result != -1) 
 {
  printf("Element found at position: %d\n", result+1);
 } 
 else 
 {
  printf("Element not found\n");
 }
 return 0;
}
