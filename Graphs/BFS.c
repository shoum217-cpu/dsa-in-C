#include <stdio.h>
#define MAX 20
int adj[MAX][MAX];
int visited[MAX];
int queue[MAX];

void BFS(int start, int n){
    int front, rear;
    int current, i;
    front = 0;
    rear = -1;
    visited[start] = 1;
    queue[++rear] = start;
    printf("BFS Traversal: ");
    while (front <= rear)
    {
        current = queue[front++];
        printf("%d ", current);
        for (i = 0; i < n; i++)
        {
            if (adj[current][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
    printf("\n");
}

int main()
{
    int n, e, i;
    int u, v, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        visited[i] = 0;
        for (u = 0; u < n; u++)
            adj[i][u] = 0;
    }
    
    printf("Enter number of edges: ");
    scanf("%d", &e);
    for (i = 0; i < e; i++){
        printf("Enter edge (u v): ");
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    BFS(start, n);
    return 0;
}
