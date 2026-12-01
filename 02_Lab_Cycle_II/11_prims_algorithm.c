#include <stdio.h>

int main()
{
    int n, graph[20][20], visited[20] = {0};
    int count = 0, total = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    visited[0] = 1;

    printf("Minimum Spanning Tree:\n");
    while (count < n - 1)
    {
        int min = 999999;
        int a = -1, b = -1;

        for (int i = 0; i < n; i++)
        {
            if (visited[i])
            {
                for (int j = 0; j < n; j++)
                {
                    if (!visited[j] && graph[i][j] && graph[i][j] < min)
                    {
                        min = graph[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }

        if (a == -1)
        {
            printf("Disconnected graph\n");
            return 0;
        }

        printf("%d - %d : %d\n", a, b, min);
        visited[b] = 1;
        total += min;
        count++;
    }

    printf("Total cost: %d\n", total);
    return 0;
}
