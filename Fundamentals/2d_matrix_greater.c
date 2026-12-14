#include <stdio.h>

int main(){
    int m,n,i,j;

    printf("Enter the number of rows: ");
    scanf("%d",&m);

    printf("Enter the number of columns: ");
    scanf("%d",&n);

    int A[m][n];
    int B[m][n];
    int C[m][n];

    printf("Enter the elements for the first matrix: \n");

    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&A[i][j]);
        }
    }

     printf("Your required first matrix is: \n");

    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("\t%d",A[i][j]);
        }
        printf("\n");
    }

    printf("Enter the elements for the second matrix: \n");

    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&B[i][j]);
        }
    }

    printf("Your required second matrix is: \n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("\t%d",B[i][j]);
        }
        printf("\n");
    }

    printf("Now C matrix which will be the max of each element among A[m][n] and B[m][n] will be:- \n");

    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            C[i][j] = (A[i][j]>B[i][j])?(A[i][j]):(B[i][j]);
        }
    }

    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d\t",C[i][j]);
        }
        printf("\n");
    }

    return 0;
}