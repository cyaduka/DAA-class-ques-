// Prim's Algorithm
// Find the Minimum Spanning Tree of a connected weighted graph
// (adjacency matrix, 0 means no edge).
// Time complexity: O(V^2) with adjacency matrix
#include <stdio.h>
#define INF 99999

int main() {
    int V;
    printf("Enter number of vertices: ");
    scanf("%d", &V);
    int g[V][V];
    printf("Enter adjacency matrix (0 = no edge):\n");
    for (int i = 0; i < V; i++)
        for (int j = 0; j < V; j++)
            scanf("%d", &g[i][j]);

    int key[V], parent[V], inMST[V];
    for (int i = 0; i < V; i++) {
        key[i] = INF;
        inMST[i] = 0;
        parent[i] = -1;
    }
    key[0] = 0;

    for (int count = 0; count < V; count++) {
        // pick the vertex with minimum key not yet in MST
        int u = -1, min = INF;
        for (int v = 0; v < V; v++) {
            if (!inMST[v] && key[v] < min) {
                min = key[v];
                u = v;
            }
        }
        if (u == -1) {
            printf("Graph is not connected\n");
            return 0;
        }
        inMST[u] = 1;

        // update keys of neighbours
        for (int v = 0; v < V; v++) {
            if (g[u][v] && !inMST[v] && g[u][v] < key[v]) {
                key[v] = g[u][v];
                parent[v] = u;
            }
        }
    }

    int total = 0;
    printf("\nEdge     Weight\n");
    for (int i = 1; i < V; i++) {
        printf("%d - %d    %d\n", parent[i], i, g[i][parent[i]]);
        total += g[i][parent[i]];
    }
    printf("Minimum Cost = %d\n", total);
    return 0;
}
