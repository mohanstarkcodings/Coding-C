#include <stdio.h>
#include <string.h>
int main()
{
 char password[20];
 char correctPassword[] = "secret123";
 int attempts = 3;
 int authenticated = 0;
 do
 {
  printf("Enter the password: ");
  scanf("%s", password);
  if (strcmp(password, correctPassword) == 0)
  {
   authenticated = 1;
   break;
  }
  else
  {
   attempts--;
   printf("Incorrect password. %d attempts left.\n", attempts);
  }
 }while (attempts > 0);
 if (authenticated==1)
 {
  printf("Authentication successful!\n");
 }
 else
 {
  printf("You have exceeded the maximum number of attempts. Authentication failed.\n");
 } 
 return 0;
}
