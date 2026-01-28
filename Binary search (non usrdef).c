#include <stdio.h>
int main()
{
    int arr[] = {2, 5, 7, 10, 15, 20, 25, 30};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 15;
    int low = 0, high = n - 1, mid, found = 0;
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (arr[mid] == key)
        {
            found = 1;
            break;
        } 
        else if (arr[mid] < key)
        {
            low = mid + 1;
        } 
        else
        {
            high = mid - 1;
        }
    }
    if (found==1)
    {
        printf("Element %d found at index %d.\n", key, mid+1);
    }
    else
    {
        printf("Element not found.\n");
    }

    return 0;
}
