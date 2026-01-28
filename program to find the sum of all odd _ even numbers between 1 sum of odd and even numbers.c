#include <stdio.h>
int main() 
{
 int sumOdd = 0, sumEven = 0;
 for (int i = 1; i <= 100; i++)
 {
  if (i % 2 == 0)
  {
   sumEven += i;
  } 
  else
  {
   sumOdd += i;
  }
 } 
 printf("Sum of odd numbers between 1 and 100: %d\n", sumOdd);
 printf("Sum of even numbers between 1 and 100: %d\n", sumEven);
 return 0;
}
    