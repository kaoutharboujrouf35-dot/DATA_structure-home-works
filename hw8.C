#include <stdio.h>

#define MAX 10

int graph[MAX][MAX];
int visited[MAX];
int n;

/* ---------- DFS ---------- */
void dfs(int v) {
    visited[v] = 1;
    printf("%d ", v);

    for (int i = 0; i < n; i++) {
        if (graph[v][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}

int main() {
    int clusterCount = 0;

    printf("Dugum sayisini girin: ");
    scanf("%d", &n);

    printf("Adjacency Matrix girin:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    // visited dizisini sifirla
    for (int i = 0; i < n; i++)
        visited[i] = 0;

    printf("\nCluster'lar:\n");

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            clusterCount++;
            printf("Cluster %d: ", clusterCount);
            dfs(i);
            printf("\n");
        }
    }

    printf("\nToplam Cluster Sayisi: %d\n", clusterCount);

    return 0;
}
