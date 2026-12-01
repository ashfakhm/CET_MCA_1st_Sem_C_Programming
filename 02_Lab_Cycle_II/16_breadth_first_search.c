#include <stdio.h>
#define MAX 20

int main(void)
{
    int n, start, graph[MAX][MAX], visited[MAX] = {0};
    int queue[MAX], front = 0, rear = 0;

    printf("Enter number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 0;
    puts("Enter adjacency matrix:");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (scanf("%d", &graph[i][j]) != 1)
                return 0;
    printf("Enter starting vertex: ");
    if (scanf("%d", &start) != 1 || start < 0 || start >= n)
        return 0;

    queue[rear++] = start;
    visited[start] = 1;
    puts("BFS traversal:");
    while (front < rear) {
        int vertex = queue[front++];
        printf("%d ", vertex);
        for (int i = 0; i < n; i++) {
            if (graph[vertex][i] && !visited[i]) {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
    puts("");
    return 0;
}
