#include <stdio.h>
#include <stdlib.h>

void printArray(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


int* mergeSort(int *A, int *B, int m, int n){
    int* C = (int *)malloc((m+n)*sizeof(int));

    int i,j,k;
    i = j = k = 0;

    while(i<m && j<n){
        if(A[i]<B[j]){
            C[k] = A[i];
            i++, k++;
        }else{

            C[k] = B[j];
            j++, k++;
        }

    }

    while(i<m){
        C[k] = A[i];
        i++, k++;
    }
    
    while(j<n){
        C[k] = B[j];
        j++, k++;
    }

    return C;
    
}

int main(){

    int A[5] = {1,2,3,10,20};
    int B[4] = {10,20,30,50};
    int m = 5, n = 4;

    int *sorted = mergeSort(A,B,m,n);
    printArray(sorted, (m+n));
    
    return 0;
}