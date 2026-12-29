#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

void printArray(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int maximum(int *A, int n)
{
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (max < A[i])
        {
            max = A[i];
        }
    }

    return max;
}

int countSort(int *A, int n)
{
    // find max element in A;
    int max = maximum(A, n);
    int *count = (int *)malloc((max + 1) * sizeof(int));

    int i, j;

    // initialize count with 0's
    for (i = 0; i <= max; i++)
    {
        count[i] = 0;
    }

    // updating the corresponding index of count with respect to the valu in A
    for (j = 0; j < n; j++)
    {
        count[A[j]]++;
    }

    // copying the sorted array to A
    i = j = 0;
    while (i <= max)
    {
        if (count[i] > 0)
        {
            A[j] = i;
            count[i]--;
            j++;
        }
        if(count[i] == 0) i++;
    }
}

int main()
{
    int arr[5] = {0, 10, 20, 1, 2};
    int n = 5;
    printArray(arr, n);
    countSort(arr, n);
    printArray(arr, n);

    return 0;
}