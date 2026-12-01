#include <stdio.h>
#define MAX 20

int main(void)
{
    int n, graph[MAX][MAX] = {0}, indegree[MAX] = {0}, visited[MAX] = {0};
    printf("Enter number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 0;
    printf("Enter %d directed edges (u v, end with -1 -1):\n", n);
    int u, v;
    while (scanf("%d %d", &u, &v) == 2) {
        if (u == -1 && v == -1)
            break;
        if (u >= 0 && u < n && v >= 0 && v < n && graph[u][v] == 0) {
            graph[u][v] = 1;
            indegree[v]++;
        }
    }

    puts("Topological order:");
    for (int step = 0; step < n; step++) {
        int vertex = -1;
        for (int i = 0; i < n; i++) {
            if (!visited[i] && indegree[i] == 0) {
                vertex = i;
                break;
            }
        }
        if (vertex == -1) {
            puts("Graph contains a cycle");
            return 0;
        }
        printf("%d ", vertex);
        visited[vertex] = 1;
        for (int i = 0; i < n; i++) {
            if (graph[vertex][i])
                indegree[i]--;
        }
    }
    puts("");
    return 0;
}
