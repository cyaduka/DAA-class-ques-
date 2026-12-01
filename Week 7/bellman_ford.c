// Bellman-Ford Algorithm
// Find shortest distance from a source vertex to all vertices.
// Works with negative edge weights and detects a negative weight cycle.
// Time complexity: O(V * E)
#include <stdio.h>
#define INF 99999

struct Edge {
    int u, v, w;
};

int main() {
    int V, E, src;
    printf("Enter number of vertices: ");
    scanf("%d", &V);
    printf("Enter number of edges: ");
    scanf("%d", &E);
    struct Edge edges[E];
    printf("Enter edges (u v weight):\n");
    for (int i = 0; i < E; i++) {
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);
    }
    printf("Enter source vertex: ");
    scanf("%d", &src);

    int dist[V];
    for (int i = 0; i < V; i++)
        dist[i] = INF;
    dist[src] = 0;

    // Relax all edges V-1 times
    for (int i = 1; i <= V - 1; i++) {
        for (int j = 0; j < E; j++) {
            int u = edges[j].u, v = edges[j].v, w = edges[j].w;
            if (dist[u] != INF && dist[u] + w < dist[v])
                dist[v] = dist[u] + w;
        }
    }

    // One more pass: if anything still relaxes, there is a negative cycle
    for (int j = 0; j < E; j++) {
        int u = edges[j].u, v = edges[j].v, w = edges[j].w;
        if (dist[u] != INF && dist[u] + w < dist[v]) {
            printf("Graph contains a negative weight cycle\n");
            return 0;
        }
    }

    printf("\nVertex   Distance from %d\n", src);
    for (int i = 0; i < V; i++) {
        if (dist[i] == INF)
            printf("%d        INF\n", i);
        else
            printf("%d        %d\n", i, dist[i]);
    }
    return 0;
}
