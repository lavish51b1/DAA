
#include <stdio.h>

#define INF 99999
#define MAX 100

struct Edge {
    int src, dest, weight;
};

int main() {
    int V, E, source;
    struct Edge edges[MAX];
    int dist[MAX];
    int i, j, u, v, w;

    printf("Enter vertices and edges: ");
    scanf("%d %d", &V, &E);

    if (V <= 0 || V > MAX || E < 0 || E > MAX)
        return 1;

    printf("Enter edges (source destination weight):\n");

    for (i = 0; i < E; i++) {
        scanf("%d %d %d",
              &edges[i].src,
              &edges[i].dest,
              &edges[i].weight);

        if (edges[i].src < 0 || edges[i].src >= V ||
            edges[i].dest < 0 || edges[i].dest >= V)
            return 1;
    }

    printf("Enter source vertex: ");
    scanf("%d", &source);

    if (source < 0 || source >= V)
        return 1;

    for (i = 0; i < V; i++)
        dist[i] = INF;

    dist[source] = 0;

    // Relax all edges V-1 times
    for (i = 1; i < V; i++) {
        int updated = 0;

        for (j = 0; j < E; j++) {
            u = edges[j].src;
            v = edges[j].dest;
            w = edges[j].weight;

            if (dist[u] != INF &&
                dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                updated = 1;
            }
        }

        if (!updated)
            break;
    }

    // Check for negative-weight cycle
    for (j = 0; j < E; j++) {
        u = edges[j].src;
        v = edges[j].dest;
        w = edges[j].weight;

        if (dist[u] != INF &&
            dist[u] + w < dist[v]) {
            printf("Negative weight cycle detected!\n");
            return 0;
        }
    }

    printf("\nVertex\tShortest Distance\n");

    for (i = 0; i < V; i++) {
        if (dist[i] == INF)
            printf("%d\tUnreachable\n", i);
        else
            printf("%d\t%d\n", i, dist[i]);
    }

    return 0;
}
