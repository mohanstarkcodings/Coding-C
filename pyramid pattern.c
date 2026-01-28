#include <stdio.h>
#include<conio.h>
int main()
{
    int n, i, j, k;
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    // Outer loop for the number of rows
    for (i = 1; i <= n; i++)
    {
        // Inner loop for spaces before the numbers
        for (j = i; j <= n; j++)
        {
            printf(" ");
        }
        // Inner loop for printing numbers
        for (k = 1; k <= (2 * i - 1); k++)
        {
            printf("%d", k);
        }
        printf("\n");
    }
    return 0;
}