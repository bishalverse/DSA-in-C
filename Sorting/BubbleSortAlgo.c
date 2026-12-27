#include <stdio.h>

void printArray(int *arr, int n){
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void bubbleSort(int *arr, int n){
    int temp = 0;
    int swaps = 0;
    for (int i = 0; i < n-1; i++)
    {
        for (int j = 0; j < n-i-1; j++)
        {
            if(arr[j] > arr[j+1]){
                // swap
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swaps ++;
            }
        }
        if(swaps == 0) break; // breaks out of the loop if the array is already sorted in the very first pass
        
    }   
    
}


int main(){
    int arr[5] = {1,2,3,4,5};

    printArray(arr, 5);
    bubbleSort(arr, 5);
    printArray(arr, 5);

    return 0;
}