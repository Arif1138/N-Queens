#include <stdio.h>
#include <stdlib.h>  
#include <stdbool.h>

void printBoard( int queens[],int N){
    for(int row=0;row<N;++row){
        for(int col=0;col<N;++col){
            if(queens[row]==col){
                printf("Q ");
            }else{
                printf(". ");
            }
        }
        printf("\n");
    }
}

bool isSafe(const int queens[], int row , int col){
    for(int prevRow = 0; prevRow < row;++prevRow){
        int prevCol = queens[prevRow];
        if(prevCol == col || abs(prevCol -col) == abs(prevRow - row)){
            return false;
        }
    }
    return true;

    
}

void solve(int queens[], int row, int N, int *solutionCount){
    if(row == N){
        ++(*solutionCount);
        printf("Solution %d:\n", *solutionCount);
        printBoard(queens, N);
        printf("\n");
        return;
    }

    for(int col = 0; col < N; ++col){
        if(isSafe(queens, row, col)){
            queens[row] = col;
            solve(queens, row + 1, N, solutionCount);
            queens[row] = -1; // Backtrack to search for the next solution
        }
    }
}



int main(){
    int N=5;
    int queens[5];
    for(int i=0;i<N;++i){
        queens[i]=-1;
    }
    int solutionCount = 0;
    solve(queens, 0, N, &solutionCount);
    if(solutionCount == 0){
        printf("No solution exists.\n");
    }
    return 0;
}
