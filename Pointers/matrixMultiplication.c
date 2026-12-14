#include <stdio.h>
#include <stdlib.h>

int **createMatrix(int rows, int cols){

    int **mat;

    mat = (int **)malloc(rows * sizeof(int *));

    for(int i = 0; i < rows; i++){
        *(mat + i) = (int *)malloc(cols * sizeof(int));
    }

    return mat;
}


void readMatrix(int **mat, int rows, int cols){

    printf("Enter the elements:\n");

    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){

            scanf("%d", (*(mat + i) + j));
        }
    }
}


void displayMatrix(int **mat, int rows, int cols){

    for(int i = 0; i < rows; i++){

        for(int j = 0; j < cols; j++){

            printf("%d ", *(*(mat + i) + j));
        }

        printf("\n");
    }
}


void multiplyMatrix(int **A, int **B, int **C,
                    int r1, int c1, int c2){

    for(int i = 0; i < r1; i++){

        for(int j = 0; j < c2; j++){

            *(*(C + i) + j) = 0;

            for(int k = 0; k < c1; k++){

                *(*(C + i) + j) =
                *(*(C + i) + j) +
                (*(*(A + i) + k) * *(*(B + k) + j));
            }
        }
    }
}


void freeMatrix(int **mat, int rows){

    for(int i = 0; i < rows; i++){
        free(*(mat + i));
    }

    free(mat);
}


int main(){

    int r1, c1, r2, c2;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d%d", &r2, &c2);


    if(c1 != r2){

        printf("Matrix multiplication is not possible");

        return 0;
    }

    int **A;
    int **B;
    int **C;


    A = createMatrix(r1, c1);
    B = createMatrix(r2, c2);
    C = createMatrix(r1, c2);


    printf("\nMatrix A\n");
    readMatrix(A, r1, c1);


    printf("\nMatrix B\n");
    readMatrix(B, r2, c2);


    multiplyMatrix(A, B, C, r1, c1, c2);


    printf("\nMatrix A is:\n");
    displayMatrix(A, r1, c1);


    printf("\nMatrix B is:\n");
    displayMatrix(B, r2, c2);


    printf("\nProduct Matrix is:\n");
    displayMatrix(C, r1, c2);


    freeMatrix(A, r1);
    freeMatrix(B, r2);
    freeMatrix(C, r1);


    return 0;
}