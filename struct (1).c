#include <stdio.h>

// Define the structure with various data types
struct Person {
    char name[50];
    int age;
    float height;
    char gender;
};

int main() {
    struct Person person1, person2; // Declare two structure variables

    // Input data for person1
    printf("Enter name for person 1: ");
    scanf("%s", person1.name);
    printf("Enter age for person 1: ");
    scanf("%d", &person1.age);
    printf("Enter height (in meters) for person 1: ");
    scanf("%f", &person1.height);
    printf("Enter gender (M/F) for person 1: ");
    scanf(" %c", &person1.gender); // Note the space before %c to consume the newline character

    // Input data for person2
    printf("\nEnter name for person 2: ");
    scanf("%s", person2.name);
    printf("Enter age for person 2: ");
    scanf("%d", &person2.age);
    printf("Enter height (in meters) for person 2: ");
    scanf("%f", &person2.height);
    printf("Enter gender (M/F) for person 2: ");
    scanf(" %c", &person2.gender); // Note the space before %c to consume the newline character

    // Print data for person1
    printf("\nDetails for person 1:\n");
    printf("Name: %s\n", person1.name);
    printf("Age: %d\n", person1.age);
    printf("Height: %.2f meters\n", person1.height);
    printf("Gender: %c\n", person1.gender);

    // Print data for person2
    printf("\nDetails for person 2:\n");
    printf("Name: %s\n", person2.name);
    printf("Age: %d\n", person2.age);
    printf("Height: %.2f meters\n", person2.height);
    printf("Gender: %c\n", person2.gender);

    return 0;
}
