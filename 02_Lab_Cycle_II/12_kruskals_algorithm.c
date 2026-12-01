#include <stdio.h>

int parent[20];

int find(int v)
{
    while (parent[v] != v)
        v = parent[v];

    return v;
}

int main()
{
    int n, graph[20][20];
    int count = 0, total = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    for (int i = 0; i < n; i++)
        parent[i] = i;

    printf("Minimum Spanning Tree:\n");
    while (count < n - 1)
    {
        int min = 999999;
        int a = -1, b = -1;

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (graph[i][j] && graph[i][j] < min)
                {
                    min = graph[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        if (a == -1)
        {
            printf("Disconnected graph\n");
            return 0;
        }

        int u = find(a);
        int v = find(b);

        if (u != v)
        {
            printf("%d - %d : %d\n", a, b, min);
            parent[v] = u;
            total += min;
            count++;
        }

        graph[a][b] = 0;
        graph[b][a] = 0;
    }

    printf("Total cost: %d\n", total);
    return 0;
}
