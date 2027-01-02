#include <stdio.h>

int A[7][7] = {
    {0,1,1,1,0,0,0},
    {1,0,1,0,0,0,0},
    {1,1,0,1,1,0,0},
    {1,0,1,0,1,0,0},
    {0,0,1,1,0,1,1},
    {0,0,0,0,1,0,0},
    {0,0,0,0,1,0,0},
};
int visited[7] = {0,0,0,0,0,0,0};

void DFS(int i){
    visited[i] = 1;
    printf("%d ", i);

    for (int j = 0; j < 7; j++)
    {
        if(A[i][j] == 1 && visited[j] == 0){
            DFS(j);
        }
    }
    
}

int main(){

    DFS(0);   

    return 0;
}