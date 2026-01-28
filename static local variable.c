#include <stdio.h>
void func()
{
 static int count = 0;
 count++;
 printf("Static variable count: %d\n", count);
}
int main()
{
 func();
 func();
 func();
 printf("Outside function: ");
 func();
 return 0;
}

    