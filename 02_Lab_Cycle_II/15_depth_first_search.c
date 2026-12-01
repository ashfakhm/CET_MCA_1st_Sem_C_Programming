#include <stdio.h>
#define MAX 20

int graph[MAX][MAX], visited[MAX];

void dfs(int vertex, int n)
{
    printf("%d ", vertex);
    visited[vertex] = 1;
    for (int i = 0; i < n; i++) {
        if (graph[vertex][i] && !visited[i])
            dfs(i, n);
    }
}

int main(void)
{
    int n, start;
    printf("Enter number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 0;
    puts("Enter adjacency matrix:");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            if (scanf("%d", &graph[i][j]) != 1)
                return 0;
        visited[i] = 0;
    }
    printf("Enter starting vertex: ");
    if (scanf("%d", &start) != 1 || start < 0 || start >= n)
        return 0;
    puts("DFS traversal:");
    dfs(start, n);
    puts("");
    return 0;
}
