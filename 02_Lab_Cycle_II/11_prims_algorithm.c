#include <stdio.h>
#define MAX 20
#define INF 999999

int main(void)
{
    int n, graph[MAX][MAX], selected[MAX] = {0};
    int total = 0, edges = 0;

    printf("Enter number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 0;
    puts("Enter weighted adjacency matrix (0 means no edge):");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (scanf("%d", &graph[i][j]) != 1)
                return 0;

    selected[0] = 1;
    printf("Minimum Spanning Tree:\n");
    while (edges < n - 1) {
        int min = INF, a = -1, b = -1;
        for (int i = 0; i < n; i++) {
            if (selected[i]) {
                for (int j = 0; j < n; j++) {
                    if (!selected[j] && graph[i][j] && graph[i][j] < min) {
                        min = graph[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }
        if (a == -1) {
            puts("Graph is disconnected");
            return 0;
        }
        printf("%d - %d : %d\n", a, b, min);
        selected[b] = 1;
        total += min;
        edges++;
    }
    printf("Total cost: %d\n", total);
    return 0;
}
