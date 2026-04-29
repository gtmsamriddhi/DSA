#include <stdio.h>
#define MAX 10
int parent[MAX];

int find(int i) {
    while(parent[i] != i)
        i = parent[i];
    return i;
}

void unionSet(int i, int j) {
    int a = find(i);
    int b = find(j);
    parent[a] = b;
}

int main() {
    int n, i, j, min, a, b, u, v;
    int cost[MAX][MAX];
    int edges = 0, mincost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix (999 for no edge):\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
        }
    }
    for(i = 0; i < n; i++) {
        parent[i] = i;
    }

    printf("Edges in MST:\n");

    while(edges < n - 1) {
        min = 999;

        for(i = 0; i < n; i++) {
            for(j = 0; j < n; j++) {
                if(cost[i][j] < min) {
                    min = cost[i][j];
                    a = u = i;
                    b = v = j;
                }
            }
        }

        if(find(u) != find(v)) {
            printf("%d - %d = %d\n", a, b, min);
            unionSet(u, v);
            mincost += min;
            edges++;
        }

        cost[a][b] = cost[b][a] = 999;
    }

    printf("Total cost = %d\n", mincost);
     printf("\nLab 6b : Samriddhi Gautam : BIT28\n");
    return 0;
}