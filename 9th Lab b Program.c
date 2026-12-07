#include <stdio.h>
#define MAX 20

int graph[MAX][MAX];
int visited[MAX];

void DFS(int v, int n)
{
    int i;

    visited[v] = 1;
    printf("%d ", v);

    for (i = 0; i < n; i++)
    {
        if (graph[v][i] == 1 && visited[i] == 0)
        {
            DFS(i, n);
        }
    }
}

int main()
{
    int n, i, j, count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX)
    {
        printf("Invalid number of vertices!\n");
        return 0;
    }

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    for (i = 0; i < n; i++)
        visited[i] = 0;

    printf("DFS Traversal: ");
    DFS(0, n);

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 1)
            count++;
    }

    if (count == n)
        printf("\nGraph is Connected.\n");
    else
        printf("\nGraph is Not Connected.\n");

    return 0;
}
