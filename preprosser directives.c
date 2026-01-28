#include <stdio.h>
#include<conio.h>
#define FEATURE_X 1
#define FEATURE_Y 0
int main()
{
    #if FEATURE_X == 1
        printf("Feature X is exactly 1.\n");
    #elif FEATURE_X == 2
        printf("Feature X is exactly 2.\n");
    #else
        printf("Feature X has some other value.\n");
    #endif
    // Conditional compilation using #ifdef
    #ifdef FEATURE_Y
        printf("Feature Y is defined.\n");
    #else
        printf("Feature Y is not defined.\n");
    #endif
    // Conditional compilation using #ifndef
    #ifndef FEATURE_Z
        printf("Feature Z is not defined.\n");
    #else
        printf("Feature Z is defined.\n");
    #endif
    // Undefining a macro
    #undef FEATURE_X
    //Error directive
    #ifndef FEATURE_X
        #error "FEATURE_X is not defined after undefining it."
    #endif
    return 0;
    getch();
}
