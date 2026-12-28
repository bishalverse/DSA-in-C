#include <stdio.h>

void printArray(int *arr, int n){
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}


void selectionSort(int *arr, int n){
    
    int minIdx,temp;
    for (int i = 0; i < n-1; i++)
    {
        minIdx = i;
        for (int j = i+1; j < n; j++)
        {
            if(arr[j]<arr[minIdx]){
                minIdx = j;
            }
            
        }
        temp = arr[i];
        arr[i] = arr[minIdx];
        arr[minIdx] = temp;        
        
    }
    
    
    
}


int main(){
    int arr[5] = {10,15,1,2,3};
    int n = 5;
    printArray(arr, n);
    selectionSort(arr, n);
    printArray(arr, n);
    return 0;
}