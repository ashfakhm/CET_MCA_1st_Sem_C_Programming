#include <stdio.h>

int main()
{
    int n, graph[20][20];
    int indegree[20] = {0}, visited[20] = {0};

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
            if (graph[i][j])
                indegree[j]++;
        }
    }

    printf("Topological order:\n");
    for (int count = 0; count < n; count++)
    {
        int u = -1;

        for (int i = 0; i < n; i++)
        {
            if (!visited[i] && indegree[i] == 0)
            {
                u = i;
                break;
            }
        }

        if (u == -1)
        {
            printf("\nGraph has a cycle\n");
            return 0;
        }

        printf("%d ", u);
        visited[u] = 1;

        for (int j = 0; j < n; j++)
        {
            if (graph[u][j])
                indegree[j]--;
        }
    }

    printf("\n");
    return 0;
}
