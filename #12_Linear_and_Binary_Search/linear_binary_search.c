#include <stdio.h>

int linearSearch(int arr[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == element)
        {
            return i;
        }
    }

    return -1;
}

int binarySearch(int arr[], int size, int element)
{
    int low = 0, high = size - 1;

    while (low <= high){
        int mid = (low + high) / 2;

        if (arr[mid] == element){
            return mid;
        }

        if (arr[mid] < element){
            low = mid + 1;
        } else{
            high = mid - 1;
        }
    }

    return -1;
}

int main()
{
    int arr[] = {1, 34, 52, 4, 25, 5, 54, 2, 23, 212, 6, 6242, 34};
    int unsortedSize = sizeof(arr) / sizeof(int);
    int e1 = 54;
    int linearSearchIndex = linearSearch(arr, unsortedSize, e1);
    printf("Linear Search found %d at index %d\n", e1, linearSearchIndex);

    int sortedArr[] = {1, 2, 4, 5, 6, 23, 25, 34, 34, 52, 54, 212, 6242};
    int sortedSize = sizeof(sortedArr) / sizeof(int);
    int e2 = 23;
    int binarySearchIndex = binarySearch(sortedArr, sortedSize, e2);
    printf("Binary Search found %d at index %d\n", e2, binarySearchIndex);
    return 0;
}