#include <stdio.h>

// Function declarations
int binarySearch(int arr[], int left, int right, int target);
void inputArray(int arr[], int n);

int main() {
    int n, target;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n]; // Declare an array of size n
    inputArray(arr, n); // Call function to input elements into the array

    printf("Enter the target element to search: ");
    scanf("%d", &target);

    int result = binarySearch(arr, 0, n - 1, target);

    if (result == -1) {
        printf("Element not found in the array.\n");
    } else {
        printf("Element found at index %d.\n", result);
    }

    return 0;
}

// Function to input elements into the array
void inputArray(int arr[], int n) {
    printf("Enter %d elements in ascending order:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}

// Recursive binary search function
int binarySearch(int arr[], int left, int right, int target) {
    if (right >= left) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid; // Element found at mid index
        } else if (arr[mid] > target) {
            return binarySearch(arr, left, mid - 1, target); // Search in left half
        } else {
            return binarySearch(arr, mid + 1, right, target); // Search in right half
        }
    }
    return -1; // Element not found
}
