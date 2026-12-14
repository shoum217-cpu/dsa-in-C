#include<stdio.h>
#define MAX 10

int main(){
    int matrix[MAX][MAX];
    int n,e,i,j;
    int u,v,type;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter number of edges: ");
    scanf("%d",&e);

    printf("Enter 1 for Directed graoh\n");
    printf("Enter 2 for Undirected Graph\n");
    printf("Enter graph type: ");
    scanf("%d",&type);

    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            matrix[i][j]=0;
        }
    }

    //READ EDGES
    for(i=0;i<e;i++){
        printf("Enter edge (uv): ");
        scanf("%d %d",&u, &v);

        matrix[u][v]=1;

        if(type==2){
            matrix[v][u]=1;
        }
    }

    printf("\nAdjacency Matrix: \n");

    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d",matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}