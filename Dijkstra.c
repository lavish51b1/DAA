
#include <stdio.h>
#define INF 99999
#define MAX 20

int main() {
    int n, graph[MAX][MAX], dist[MAX], visited[MAX] = {0};
    int source, i, j, count, min, u;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) return 1;

    printf("Enter adjacency matrix (0 for no edge):\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    printf("Enter source vertex (0 to %d): ", n-1);
    scanf("%d", &source);

    if (source < 0 || source >= n) return 1;

    for (i = 0; i < n; i++)
        dist[i] = INF;

    dist[source] = 0;

    for (count = 0; count < n; count++) {
        min = INF;
        u = -1;

        for (i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        }

        if (u == -1) break;

        visited[u] = 1;

        for (j = 0; j < n; j++) {
            if (!visited[j] && graph[u][j] > 0 &&
                dist[u] + graph[u][j] < dist[j]) {
                dist[j] = dist[u] + graph[u][j];
            }
        }
    }

    printf("\nVertex\tShortest Distance\n");
    for (i = 0; i < n; i++) {
        if (dist[i] == INF)
            printf("%d\tUnreachable\n", i);
        else
            printf("%d\t%d\n", i, dist[i]);
    }

    return 0;
}
