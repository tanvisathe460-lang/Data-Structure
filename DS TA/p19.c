#include <stdio.h>

int n, graph[20][20], visited[20], disc[20], low[20], parent[20], timeCounter, ap;

void dfs(int u) {
    visited[u] = 1;
    disc[u] = low[u] = ++timeCounter;
    int children = 0;

    for(int v = 0; v < n; v++) {
        if(graph[u][v] == 1) {
            if(!visited[v]) {
                parent[v] = u;
                children++;
                dfs(v);

                if(low[v] < low[u])
                    low[u] = low[v];

                if(parent[u] == -1 && children > 1)
                    ap = 1;

                if(parent[u] != -1 && low[v] >= disc[u])
                    ap = 1;
            }
            else if(v != parent[u]) {
                if(disc[v] < low[u])
                    low[u] = disc[v];
            }
        }
    }
}

int connectedCheck() {
    for(int i = 0; i < n; i++) visited[i] = 0;
    dfs(0);
    for(int i = 0; i < n; i++)
        if(!visited[i]) return 0;
    return 1;
}

int main() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    for(int i = 0; i < n; i++) {
        visited[i] = 0;
        parent[i] = -1;
    }

    timeCounter = 0;
    ap = 0;

    if(!connectedCheck()) {
        printf("Not Biconnected\n");
        return 0;
    }

    if(ap == 1) printf("Not Biconnected\n");
    else printf("Biconnected\n");

    return 0;
}
