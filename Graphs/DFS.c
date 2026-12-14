#include <stdio.h>
#define MAX 10
int graph[MAX][MAX];
int visited[MAX];
int stack[MAX];

void DFS(int start){
     int top, v, i;
    top = -1;
    stack[++top] = start;
    while (top != -1)
    {     v = stack[top--];
        if (visited[v] == 0)
        {   printf("%d ", v);
            visited[v] = 1;
            for (i = n - 1; i >= 0; i--)
            {
                if (graph[v][i] == 1 && visited[i] == 0)
                {
                    stack[++top] = i;
                }
            }
        }
    }
}

int main(){ 
    int i, j, e, n;
    int u, v, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++){ 
        visited[i] = 0;
        for (j = 0; j < n; j++){  
            graph[i][j] = 0;
        }
    }

    printf("Enter number of edges: ");
    scanf("%d", &e);
    printf("Enter each edge (u v):\n");

    for (i = 0; i < e; i++)
    {  scanf("%d %d", &u, &v);
        graph[u][v] = 1;
        graph[v][u] = 1;
    }
    printf("Enter starting vertex: ");
    scanf("%d", &start);
    
    printf("DFS Traversal: ");

    DFS(start);
    printf("\n");
    return 0;   
}