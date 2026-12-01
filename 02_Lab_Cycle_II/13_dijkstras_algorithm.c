#include <stdio.h>
#include <limits.h>
#define MAX 20

int main(void)
{
    int n, source, graph[MAX][MAX], dist[MAX], used[MAX] = {0};
    printf("Enter number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 0;
    puts("Enter weighted adjacency matrix (0 means no edge):");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (scanf("%d", &graph[i][j]) != 1)
                return 0;
    printf("Enter source vertex: ");
    if (scanf("%d", &source) != 1 || source < 0 || source >= n)
        return 0;

    for (int i = 0; i < n; i++)
        dist[i] = INT_MAX;
    dist[source] = 0;

    for (int step = 0; step < n - 1; step++) {
        int u = -1;
        for (int i = 0; i < n; i++) {
            if (!used[i] && (u == -1 || dist[i] < dist[u]))
                u = i;
        }
        if (u == -1 || dist[u] == INT_MAX)
            break;
        used[u] = 1;
        for (int v = 0; v < n; v++) {
            if (!used[v] && graph[u][v] != 0 &&
                dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
        }
    }

    puts("Shortest distances:");
    for (int i = 0; i < n; i++)
        printf("%d -> %d : %d\n", source, i, dist[i] == INT_MAX ? -1 : dist[i]);
    return 0;
}
