#include <stdio.h>

#define MAX 20
#define INF 999

int main()
{
    int cost[MAX][MAX], distance[MAX], visited[MAX] = {0};
    int n, source, i, j, min, next;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost adjacency matrix (0 for no edge):\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
            if(cost[i][j] == 0 && i != j)
                cost[i][j] = INF;
        }
    }

    printf("Enter source vertex (0 to %d): ", n - 1);
    scanf("%d", &source);

    for(i = 0; i < n; i++)
        distance[i] = cost[source][i];

    distance[source] = 0;
    visited[source] = 1;

    for(i = 1; i < n; i++)
    {
        min = INF;
        next = -1;

        for(j = 0; j < n; j++)
        {
            if(!visited[j] && distance[j] < min)
            {
                min = distance[j];
                next = j;
            }
        }

        if(next == -1)
            break;

        visited[next] = 1;

        for(j = 0; j < n; j++)
        {
            if(!visited[j] && cost[next][j] != INF &&
               distance[next] + cost[next][j] < distance[j])
            {
                distance[j] = distance[next] + cost[next][j];
            }
        }
    }

    printf("Shortest distances from vertex %d:\n", source);
    for(i = 0; i < n; i++)
    {
        if(distance[i] == INF)
            printf("%d : Not reachable\n", i);
        else
            printf("%d : %d\n", i, distance[i]);
    }

    return 0;
}
