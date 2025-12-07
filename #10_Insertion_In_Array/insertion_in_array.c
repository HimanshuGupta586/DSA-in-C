#include <stdio.h>

void displayArr(int arr[], int n){
    //Code For Traversal
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int insert(int arr[], int size, int capacity, int index, int element){
    //Code For Insertion
    if(size >= capacity){
        return -1;
    }
    
    for(int i = size; i > index; i--){
        arr[i] = arr[i-1];
    }

    arr[index] = element;
    return 1;
}

int main(){
    int arr[100] = {1, 2, 6, 9};
    int size = 4, capacity = 100;

    displayArr(arr, size);
    insert(arr, size, capacity, 1, 8);
    size++;
    displayArr(arr, size);

    return 0;
}