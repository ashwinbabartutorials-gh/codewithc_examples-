/**
 * Program: Binary Search
 * Description: Search for an element in a sorted array
 * Author: CodeWithC.in
 * Difficulty: Intermediate
 * Time Complexity: O(log n)
 * 
 * Note: Array MUST be sorted for binary search to work!
 */

#include <stdio.h>

int binarySearch(int arr[], int n, int target) {
    int left = 0;
    int right = n - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;  // Avoid overflow
        
        if (arr[mid] == target) {
            return mid;  // Found! Return index
        }
        else if (arr[mid] < target) {
            left = mid + 1;  // Search right half
        }
        else {
            right = mid - 1;  // Search left half
        }
    }
    
    return -1;  // Not found
}

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target, result;
    
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");
    
    printf("Enter number to search: ");
    scanf("%d", &target);
    
    result = binarySearch(arr, n, target);
    
    if (result != -1) {
        printf("%d found at index %d\n", target, result);
    } else {
        printf("%d not found in the array\n", target);
    }
    
    return 0;
}

