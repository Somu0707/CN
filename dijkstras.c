#include <stdio.h>

#define INF 9999
#define MAX 10

int main() {
    int G[MAX][MAX], n, i, j, start, visited[MAX], distance[MAX], min, next, count;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &G[i][j]);

    printf("Enter the starting node: ");
    scanf("%d", &start);

    // Initialize distances and visited array
    for (i = 0; i < n; i++) {
        if (G[start][i] == 0)
            distance[i] = INF;
        else
            distance[i] = G[start][i];
        visited[i] = 0;
    }

    distance[start] = 0;
    visited[start] = 1;

    for (count = 1; count < n - 1; count++) {
        min = INF;

        // Find the next node with minimum distance
        for (i = 0; i < n; i++)
            if (distance[i] < min && !visited[i]) {
                min = distance[i];
                next = i;
            }

        visited[next] = 1;

        // Update distances
        for (i = 0; i < n; i++)
            if (!visited[i] && G[next][i] != 0 && distance[next] + G[next][i] < distance[i])
                distance[i] = distance[next] + G[next][i];
    }

    printf("\nShortest distances from node %d:\n", start);
    for (i = 0; i < n; i++)
        printf("To node %d: %d\n", i, distance[i]);

    return 0;
}