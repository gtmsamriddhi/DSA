#include <stdio.h>

#define MAX 10

int main() {
    int n, i, j;
    int cost[MAX][MAX];
    int visited[MAX] = {0};
    int edges = 0, mincost = 0;
    int a, b, min;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix (999 for no edge):\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
        }
    }

    visited[0] = 1; // start from vertex 0

    printf("Edges in MST:\n");

    while(edges < n - 1) {
        min = 999;

        for(i = 0; i < n; i++) {
            if(visited[i]) {
                for(j = 0; j < n; j++) {
                    if(!visited[j] && cost[i][j] < min) {
                        min = cost[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }

        printf("%d - %d = %d\n", a, b, min);

        visited[b] = 1;
        mincost += min;
        edges++;
    }

    printf("Total cost = %d\n", mincost);
    printf("\nLab 6c : Samriddhi Gautam : BIT28\n");
    return 0;
}