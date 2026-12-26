#include <stdio.h>

void display(int arr[], int size)
{
    printf("[");
    for (int i = 0; i < size; i++)
    {
        if (i == ((size)-1))
        {
            printf("%d", arr[i]);
        }
        else
        {
            printf("%d, ", arr[i]);
        }
    }
    printf("]");
}

void insert(int arr[], int index, int element, int *size, int capacity)
{
    if (*size >= capacity)
    {
        printf("\nNo available space for insertion!\n");
    }
    else if (index >= capacity || index > *size)
    {
        printf("\nElement can't be inserted at index %d\n", index);
    }
    else
    {
        for (int i = (*size - 1); i >= index; i--)
        {
            arr[i + 1] = arr[i];
        }
        arr[index] = element;
        printf("\n");
        *size = *size + 1;
    }
}

void delete(int arr[], int index, int *size)
{
    if (index > *size)
    {
        printf("\nElement can't be deleted at index %d\n", index);
    }
    else
    {
        for (int i = index; i < *size - 1; i++)
        {
            arr[i] = arr[i + 1];
        }
        printf("\n");
        *size = *size - 1;
    }
}

int linearSearch(int arr[], int element, int size)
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

int binarySearch(int arr[], int element, int size)
{
    int low = 0, high = size - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (arr[mid] == element)
        {
            return mid;
        }

        else if (arr[mid] > element)
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    return -1;
}

int main()
{
    int arr[50] = {89, 50, 45, 80, 10, 20, 30};
    int size = 7, capacity = 50, element = 100;

    display(arr, size);
    insert(arr, 3, element, &size, capacity);
    display(arr, size);

    delete(arr, 1, &size);
    display(arr, size);

    delete(arr, 8, &size);
    display(arr, size);

    printf("\nThe %d is at index : %d\n", element, linearSearch(arr, element, size));
    int sortedArr[2] = {10, 20};
    printf("\nThe %d is at index : %d\n", 10, binarySearch(sortedArr, 100, 2));

    return 0;
}