#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int u, v, weight;
} Edge;

int find(int parent[], int vertex)
{
    if (parent[vertex] == vertex)
        return vertex;
    return parent[vertex] = find(parent, vertex);
}

void unite(int parent[], int u, int v)
{
    u = find(parent, u);
    v = find(parent, v);
    if (u != v)
        parent[v] = u;
}

int main(void)
{
    int n, e;
    printf("Enter number of vertices and edges: ");
    if (scanf("%d %d", &n, &e) != 2)
        return 0;
    Edge *edges = malloc((size_t)e * sizeof(*edges));
    int *parent = malloc((size_t)n * sizeof(*parent));
    if (edges == NULL || parent == NULL)
        return 1;

    puts("Enter edge: u v weight");
    for (int i = 0; i < e; i++)
        if (scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].weight) != 3)
            return 0;
    for (int i = 0; i < n; i++)
        parent[i] = i;

    for (int i = 0; i < e - 1; i++) {
        for (int j = i + 1; j < e; j++) {
            if (edges[j].weight < edges[i].weight) {
                Edge temp = edges[i];
                edges[i] = edges[j];
                edges[j] = temp;
            }
        }
    }

    int cost = 0, count = 0;
    puts("Minimum Spanning Tree:");
    for (int i = 0; i < e && count < n - 1; i++) {
        int u = find(parent, edges[i].u);
        int v = find(parent, edges[i].v);
        if (u != v) {
            printf("%d - %d : %d\n", edges[i].u, edges[i].v, edges[i].weight);
            unite(parent, u, v);
            cost += edges[i].weight;
            count++;
        }
    }
    printf("Total cost: %d\n", cost);
    free(edges);
    free(parent);
    return 0;
}
