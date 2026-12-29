#include <stdio.h>

void printArray(int *arr, int n){
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;

}

int partition(int *arr, int st, int end){
    int pivot = arr[end], idx = st-1;
    for (int i = st; i < end; i++)
    {
        if(arr[i] <= pivot){
            idx++;
            swap(&arr[idx], &arr[i]);
        }
    }
    idx++;
    swap(&arr[idx], &arr[end]);
    return idx;
}

void quickSort(int *arr, int st, int end){
    if(st<end){
        int partIdx = partition(arr, st, end);
        quickSort(arr, st, partIdx-1);
        quickSort(arr, partIdx+1, end);
    }
}

int main(){

    int arr[5] = {10,15,1,2,3};
    int n = 5;
    printArray(arr, n);
    quickSort(arr, 0, n-1);
    printArray(arr, n);

    return 0;
}