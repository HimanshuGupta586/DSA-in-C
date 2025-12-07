#include <stdio.h>

void displayArr(int arr[], int n){
    //Code For Traversal
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int delete(int arr[], int size, int index){
    //Code For Deletion
    for(int i = index; i < size-1; i++){
        arr[i] = arr[i + 1];
    }

    arr[size-1] = 0;
}

int main(){
    int arr[100] = {1, 2, 6, 9};
    int size = 4, capacity = 100;

    displayArr(arr, size);
    delete(arr, size, 1);
    size--;
    displayArr(arr, size);

    return 0;
}