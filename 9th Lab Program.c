#include <stdio.h>
#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];

int front = -1, rear = -1;

void enqueue(int v)
{
    if (rear == MAX - 1)
        return;

    if (front == -1)
        front = 0;

    queue[++rear] = v;
}

int dequeue()
{
    int v = queue[front];

    if (front == rear)
        front = rear = -1;
    else
        front++;

    return v;
}

void BFS(int n, int start)
{
    int i, v;

    for (i = 0; i < n; i++)
        visited[i] = 0;

    front = rear = -1;

    visited[start] = 1;
    enqueue(start);

    printf("BFS Traversal: ");

    while (front != -1)
    {
        v = dequeue();
        printf("%d ", v);

        for (i = 0; i < n; i++)
        {
            if (graph[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
}

int main()
{
    int n, i, j, start;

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

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    if (start < 0 || start >= n)
    {
        printf("Invalid starting vertex!\n");
        return 0;
    }

    BFS(n, start);

    return 0;
}
