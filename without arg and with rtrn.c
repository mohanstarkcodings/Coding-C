#include <stdio.h>
// Function declaration
int calculateSum();
int main()
{
    int result;
    // Function call
    result = calculateSum();
    printf("Sum of two numbers is: %d\n", result);
    return 0;
}
// Function definition
int calculateSum()
{
    int num1, num2, sum;
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    sum = num1 + num2;
    return sum;
}
