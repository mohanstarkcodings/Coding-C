#include <stdio.h>
#include<conio.h>
void main()
{
    int numbers[] = {12, 34, 56, 78, 90, 23, 45};
    int target =56;
    int found = 0;
    int n=sizeof(numbers);
    for (int i = 0; i < n; i++)
    {
        if (numbers[i] == target)
        {
            printf("Element %d found at index %d\n", target, i+1);
            found = 1;
            break;
        }
    }    
    if (!found)
    {
        printf("Element not found in the array.\n");
    }
    getch();

}
