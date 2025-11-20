#include <stdio.h>

int main() {
    int n, e;
    int g[20][20] = {0};
    int indegree[20] = {0};
    int queue[20], front = 0, rear = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    for (int i = 0; i < e; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        g[u][v] = 1;
        indegree[v]++;
    }

    for (int i = 0; i < n; i++)
        if (indegree[i] == 0)
            queue[rear++] = i;

    printf("Topological Order: ");

    while (front < rear) {
        int x = queue[front++];
        printf("%d ", x);

        for (int i = 0; i < n; i++) {
            if (g[x][i]) {
                indegree[i]--;
                if (indegree[i] == 0)
                    queue[rear++] = i;
            }
        }
    }

    return 0;
}
