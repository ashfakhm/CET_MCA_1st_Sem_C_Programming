#include <stdio.h>

int main()
{
    int n, src, graph[20][20];
    int dist[20], visited[20] = {0};

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    printf("Enter source vertex: ");
    scanf("%d", &src);

    for (int i = 0; i < n; i++)
        dist[i] = 999999;

    dist[src] = 0;

    for (int count = 0; count < n - 1; count++)
    {
        int min = 999999, u = -1;

        for (int i = 0; i < n; i++)
        {
            if (!visited[i] && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        for (int v = 0; v < n; v++)
        {
            if (!visited[v] && graph[u][v] && dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
        }
    }

    printf("Shortest distances:\n");
    for (int i = 0; i < n; i++)
    {
        if (dist[i] == 999999)
            printf("%d -> %d : -1\n", src, i);
        else
            printf("%d -> %d : %d\n", src, i, dist[i]);
    }

    return 0;
}
