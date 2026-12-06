#include <stdio.h>

#define MAX 20

int parent[MAX];

int find(int i)
{
    while(parent[i] != i)
        i = parent[i];

    return i;
}

void union_set(int i, int j)
{
    int a = find(i);
    int b = find(j);

    parent[a] = b;
}

int main()
{
    int cost[MAX][MAX];
    int n, i, j, edges = 0;
    int min, u = 0, v = 0;
    int total = 0;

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

    for(i = 0; i < n; i++)
        parent[i] = i;

    while(edges < n - 1)
    {
        min = 999;

        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(cost[i][j] < min)
                {
                    min = cost[i][j];
                    u = i;
                    v = j;
                }
            }
        }

        if(min == 999)
        {
            printf("Graph is not connected");
            return 0;
        }

        if(find(u) != find(v))
        {
            printf("%d - %d : %d\n", u, v, min);
            total += min;
            union_set(u, v);
            edges++;
        }

        cost[u][v] = 999;
        cost[v][u] = 999;
    }

    printf("Minimum cost = %d\n", total);

    return 0;
}
