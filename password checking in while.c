#include <stdio.h>
#include <string.h>
int main()
{
 char password[] = "securepassword";
 char input[20]; // Assuming maximum password length is 20 characters
 int attempts = 0;
 int max_attempts = 3;
 while (attempts < max_attempts)
 {
  printf("Enter the password: ");
  scanf("%s", input);
  if (strcmp(input, password) == 0)
  {
   printf("Correct password entered. Access granted!\n");
   break; // Exit the loop if the correct password is entered
  }
  else
  {
   attempts++;
   printf("Incorrect password. %d attempt(s) left.\n", max_attempts - attempts);
  }
 }
 if (attempts == max_attempts)
 {
  printf("Maximum attempts reached. Access denied.\n");
 }
 return 0;
}
