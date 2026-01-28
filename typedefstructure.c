#include <stdio.h>
typedef struct 
{
    char name[50];
    int age;
    float salary;
}Employee;
int main()
{
    Employee emp1, emp2;
    printf("Enter details for employee 1:\n");
    printf("Name: ");
    scanf("%49s", emp1.name);  // Reading string input (up to 49 characters)
    printf("Age: ");
    scanf("%d", &emp1.age);    // Reading integer input
    printf("Salary: ");
    scanf("%f", &emp1.salary); // Reading float input
    
    printf("\nEnter details for employee 2:\n");
    printf("Name: ");
    scanf("%49s", emp2.name);  // Reading string input (up to 49 characters)
    printf("Age: ");
    scanf("%d", &emp2.age);    // Reading integer input
    printf("Salary: ");
    scanf("%f", &emp2.salary); // Reading float input

    printf("\nDetails of Employee 1:\n");
    printf("Name: %s\n", emp1.name);
    printf("Age: %d\n", emp1.age);
    printf("Salary: %.2f\n", emp1.salary);

    printf("\nDetails of Employee 2:\n");
    printf("Name: %s\n", emp2.name);
    printf("Age: %d\n", emp2.age);
    printf("Salary: %.2f\n", emp2.salary);
    return 0;
}