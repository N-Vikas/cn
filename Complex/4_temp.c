#include <stdio.h>

#define INF 999
#define N 10

int main()
{
    int dist[N][N], nextHop[N][N];
    int n, i, j, k;

    printf("Enter number of nodes: ");
    scanf("%d", &n);
    int cost[4][4] = {
        {0, 1, 4, 999},
        {1, 0, 2, 6},
        {4, 2, 0, 3},
        {999, 6, 3, 0}};

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            dist[i][j] = cost[i][j];

            if (cost[i][j] != INF && i != j)
                nextHop[i][j] = j;
            else
                nextHop[i][j] = -1;
        }
    }

    // Distance Vector updating (Bellman-Ford)
    int updated;
    do
    {
        updated = 0;

        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                for (k = 0; k < n; k++)
                {
                    if (dist[i][k] + dist[k][j] < dist[i][j])
                    {
                        dist[i][j] = dist[i][k] + dist[k][j];
                        nextHop[i][j] = nextHop[i][k];
                        updated = 1;
                    }
                }
            }
        }
    } while (updated);

    // Print routing tables
    printf("\n=== Distance Vector Routing Tables ===\n");
    for (i = 0; i < n; i++)
    {
        printf("\nRouting table for Node %d:\n", i);
        printf("Destination\tCost\tNextHop\n");

        for (j = 0; j < n; j++)
        {
            printf("    %d\t\t%d\t\t", j, dist[i][j]);

            if (i == j)
                printf("-\n");
            else
                printf("%d\n", nextHop[i][j]);
        }
    }

    return 0;
}
