#include <stdio.h>

#define MAX 100

void topologicalSort(int n, int adj[MAX][MAX]) {
    int in_degree[MAX] = {0};
    int queue[MAX], front = 0, rear = 0;
    int res[MAX], k = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (adj[i][j] == 1) {
                in_degree[j]++;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (in_degree[i] == 0) {
            queue[rear++] = i;
        }
    }

    while (front < rear) {
        int u = queue[front++];
        res[k++] = u;

        for (int v = 0; v < n; v++) {
            if (adj[u][v] == 1) {
                in_degree[v]--;
                if (in_degree[v] == 0) {
                    queue[rear++] = v;
                }
            }
        }
    }

    if (k != n) {
        printf("Graph contains a cycle\n");
    } else {
        for (int i = 0; i < k; i++) {
            printf("%d ", res[i]);
        }
        printf("\n");
    }
}

int main() {
    int n, adj[MAX][MAX];

    if (scanf("%d", &n) != 1) return 1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    topologicalSort(n, adj);

    return 0;
}