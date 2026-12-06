#include <stdio.h>

#define MAX 20

int main()
{
    int graph[MAX][MAX], indegree[MAX] = {0};
    int queue[MAX], front = 0, rear = -1;
    int n, i, j, vertex, count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
            if(graph[i][j] != 0)
                indegree[j]++;
        }
    }

    for(i = 0; i < n; i++)
    {
        if(indegree[i] == 0)
            queue[++rear] = i;
    }

    printf("Topological order: ");

    while(front <= rear)
    {
        vertex = queue[front++];
        printf("%d ", vertex);
        count++;

        for(j = 0; j < n; j++)
        {
            if(graph[vertex][j] != 0)
            {
                indegree[j]--;
                if(indegree[j] == 0)
                    queue[++rear] = j;
            }
        }
    }

    if(count != n)
        printf("\nTopological sorting is not possible (cycle exists).");

    printf("\n");
    return 0;
}
