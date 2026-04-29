#include <stdio.h>

int a[10][10], visited[10], queue[10];
int n;

void bfs(int start) {
    int front = 0, rear = 0, i;

    queue[rear] = start;
    visited[start] = 1;

    while(front <= rear) {
        int node = queue[front++];
        printf("%d ", node);

        for(i = 0; i < n; i++) {
            if(a[node][i] == 1 && visited[i] == 0) {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++)
        visited[i] = 0;

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("BFS traversal: ");
    bfs(start);
    printf("\nLab 7a : Samriddhi Gautam : BIT28\n");
    return 0;
}