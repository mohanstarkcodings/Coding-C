#include <stdio.h>
#include<conio.h>
int main()
{
    printf("Compilation date: %s\n", __DATE__);
    printf("Compilation time: %s\n", __TIME__);
    printf("Current line number: %d\n", __LINE__);
    printf("Current file name: %s\n", __FILE__);
    //STDC
    // Printing a simple message to show standard library usage
    printf("Hello World!\n");
    return 0;
    getch();
}

/*#include<stdio.h>  
#include<conio.h>
#include <time.h> 
int main()
{
    time_t t;
    time(&t);
    printf("Current date and time: %s", ctime(&t));
    getch();
} */
    