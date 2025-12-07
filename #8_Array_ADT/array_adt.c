#include <stdio.h>
#include <stdlib.h>

struct myArray {
    int total_size;
    int used_size;
    int *ptr;
};

void createArray(struct myArray * arr, int tSize, int uSize){
    arr->total_size = tSize;
    arr->used_size = uSize;
    arr->ptr = (int *)malloc(tSize * sizeof(int));
}

void setVal(struct myArray * arr ){
    int n;
    for(int i = 0; i < arr->used_size; i++){
        printf("Enter %dth element:\n", i);
        scanf("%d", &n);
        (arr->ptr)[i] = n;
    }
}

void show(struct myArray * arr){
    for(int i = 0; i < arr->used_size; i++){
        printf("%d ", (arr->ptr)[i]);
    }
}

int main(){
    struct myArray marks;
    createArray(&marks, 100, 20);
    setVal(&marks);
    show(&marks);
    return 0;
}