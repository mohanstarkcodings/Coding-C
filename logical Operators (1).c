#include <stdio.h>
int main()
{
    // Variables
    int a = 5, b = 10, c = 15;
    int result1, result2, result3;
    // Logical operations
    result1 = (a < b) && (b < c);
    result2 = (a > b) || (b < c); 
    result3 = !(a < b);            
    // Printing results
    printf("Result 1: %d\n", result1);
    printf("Result 2: %d\n", result2);
    printf("Result 3: %d\n", result3); 
    return 0;
}