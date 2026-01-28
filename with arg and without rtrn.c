#include <stdio.h>
// Function declaration
void calculateSum(int num1, int num2);
int main()
{
    int number1, number2;
    printf("Enter first number: ");
    scanf("%d", &number1);
    printf("Enter second number: ");
    scanf("%d", &number2);
    // Function call
    calculateSum(number1, number2);
    return 0;
}
// Function definition
void calculateSum(int num1, int num2)
{
    int sum = num1 + num2;
    printf("Sum of %d and %d is %d\n", num1, num2, sum);
}
