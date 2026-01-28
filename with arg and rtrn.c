#include <stdio.h>
// Function declaration
int calculateSum(int num1, int num2);
int main()
{
    int number1, number2, result;
    printf("Enter first number: ");
    scanf("%d", &number1);
    printf("Enter second number: ");
    scanf("%d", &number2);
    // Function call
    result = calculateSum(number1, number2);
    printf("Sum of %d and %d is %d\n", number1, number2, result);
    return 0;
}
// Function definition
int calculateSum(int num1, int num2)
{
    return num1 + num2;
}
