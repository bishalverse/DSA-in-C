#include <stdio.h>
#include <stdlib.h>

struct myArray{
    int total_size;
    int used_size;
    int* ptr;
};

void createArray(struct myArray * arr, int tsize, int usize){
    arr->total_size = tsize;
    arr->used_size = usize;
    arr->ptr = (int*) malloc(tsize*sizeof(int));
}

void set(struct myArray * arr){
    for (int i = 0; i < arr->used_size; i++)
    {
        printf("Enter element [ %d ]: ", i);
        int marks;
        scanf("%d", &marks);
        (arr->ptr)[i] = marks;
    }
    

}

void show(struct myArray * arr){
    printf("[");
    for (int i = 0; i < arr->used_size; i++)
    {
        if(i == ((arr->used_size)-1))
        {
            printf("%d", (arr->ptr)[i]);
        }
        else{
            printf("%d, ", (arr->ptr)[i]);

        }
    }
    printf("]");
    
}



int main(){

    struct myArray marks;
    
    createArray(&marks, 10, 3);
    set(&marks);
    show(&marks);

    return 0;
}