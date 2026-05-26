#include <stdio.h>
#include <stdlib.h>

int find(int i, int parent[]) {
    while (parent[i] != i)
        i = parent[i];
    return i;
}

void unionCurr(int i, int j, int parent[]) {
    int a = find(i, parent);
    int b = find(j, parent);
    parent[a] = b;
}

void kruskalMST(int cost[5][3], int V, int E) {
    int parent[V];
    for (int i = 0; i < V; i++)
        parent[i] = i;

    for (int i = 0; i < E - 1; i++) {
        for (int j = 0; j < E - i - 1; j++) {
            if (cost[j][2] > cost[j + 1][2]) {
                for (int k = 0; k < 3; k++) {
                    int temp = cost[j][k];
                    cost[j][k] = cost[j + 1][k];
                    cost[j + 1][k] = temp;
                }
            }
        }
    }

    int edgeCount = 0;
    int minCost = 0;
    printf("Edges in MST:\n");

    for (int i = 0; i < E; i++) {
        int u = cost[i][0];
        int v = cost[i][1];
        int weight = cost[i][2];

        int rootU = find(u, parent);
        int rootV = find(v, parent);

        if (rootU != rootV) {
            printf("%d -- %d == %d\n", u, v, weight);
            minCost += weight;
            unionCurr(rootU, rootV, parent);
            edgeCount++;
        }
        
        if (edgeCount == V - 1) break;
    }
    printf("Total Minimum Cost: %d\n", minCost);
}

int main() {
    int V = 4;
    int E = 5;
    
    int edges[5][3] = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}
    };

    kruskalMST(edges, V, E);

    return 0;
}