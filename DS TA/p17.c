
#include <stdio.h>

int graph[20][20], visited[20], n;

void bfs(int start) {
    int q[20], f = 0, r = 0, i;
    for(i = 0; i < n; i++) visited[i] = 0;

    q[r++] = start;
    visited[start] = 1;

    printf("BFS: ");
    while(f < r) {
        int v = q[f++];
        printf("%d ", v);

        for(i = 0; i < n; i++) {
            if(graph[v][i] == 1 && !visited[i]) {
                visited[i] = 1;
                q[r++] = i;
            }
        }
    }
}

void dfsUtil(int v) {
    int i;
    visited[v] = 1;
    printf("%d ", v);

    for(i = 0; i < n; i++) {
        if(graph[v][i] == 1 && !visited[i]) {
            dfsUtil(i);
        }
    }
}

void dfs(int start) {
    int i;
    for(i = 0; i < n; i++) visited[i] = 0;

    printf("DFS: ");
    dfsUtil(start);
}

int main() {
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    bfs(start);
    printf("\n");
    dfs(start);

    return 0;
}
