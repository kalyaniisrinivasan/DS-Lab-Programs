#include <stdio.h>

#define MAX 10

int main()
{
    int cost[MAX][MAX], visited[MAX] = {0};
    int n, i, j, edges = 0;
    int min, u = 0, v = 0, total = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
            if(cost[i][j] == 0)
                cost[i][j] = 999;
        }
    }

    visited[0] = 1;

    while(edges < n - 1)
    {
        min = 999;

        for(i = 0; i < n; i++)
        {
            if(visited[i])
            {
                for(j = 0; j < n; j++)
                {
                    if(!visited[j] && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if(min == 999)
        {
            printf("Graph is not connected");
            return 0;
        }

        printf("%d - %d : %d\n", u, v, min);
        total += min;
        visited[v] = 1;
        edges++;
    }

    printf("Minimum cost = %d\n", total);

    return 0;
}
