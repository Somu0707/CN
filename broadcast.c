#include <stdio.h>

#define INF 9999
#define MAX 10

int main() {
    int cost[MAX][MAX], visited[MAX] = {0};
    int n, i, j, edges = 1, min, u, v, total_cost = 0;

    printf("Enter number of subnets (hosts): ");
    scanf("%d", &n);

    printf("Enter the cost matrix between subnets (0 if no link):\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0)
                cost[i][j] = INF;
        }

    visited[0] = 1; // Start from first subnet

    printf("\n--- Broadcast Tree Connections ---\n");
    while (edges < n) {
        min = INF;
        for (i = 0; i < n; i++)
            if (visited[i])
                for (j = 0; j < n; j++)
                    if (!visited[j] && cost[i][j] < min) {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }

        printf("Connect subnet %d -> subnet %d with cost %d\n", u + 1, v + 1, min);
        total_cost += min;
        visited[v] = 1;
        edges++;
    }

    printf("\nTotal cost of Broadcast Tree: %d\n", total_cost);
    return 0;
}