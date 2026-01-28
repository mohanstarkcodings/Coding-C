#include <stdio.h>
// Function declaration
void calculateSum();
int main()
{
    // Function call
    calculateSum();
    return 0;
}

// Function definition
void calculateSum()
{
    int num1, num2, sum;
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    sum = num1 + num2;
    printf("Sum of %d and %d is %d\n", num1, num2, sum);
}
