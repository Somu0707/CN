#include <stdio.h>

#define INF 9999
#define MAX 10

int main() {
    int cost[MAX][MAX], dist[MAX][MAX];
    int n, i, j, k;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter cost matrix (0 for self, 9999 if no link):\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &cost[i][j]);

    // Initialize distance table
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            dist[i][j] = cost[i][j];

    // Update distances using Distance Vector logic
    for (k = 0; k < n; k++)
        for (i = 0; i < n; i++)
            for (j = 0; j < n; j++)
                if (dist[i][j] > dist[i][k] + dist[k][j])
                    dist[i][j] = dist[i][k] + dist[k][j];

    printf("\n--- Final Distance Table ---\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++)
            printf("%d\t", dist[i][j]);
        printf("\n");
    }

    return 0;
}