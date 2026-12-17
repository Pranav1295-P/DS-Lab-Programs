#include<stdio.h>
#define MAX 20


int adj[MAX][MAX];
int visited[MAX] = {0};
int n;

void DFS(int v)
{
    int i;

    visited[v] = 1;

    for(i = 0; i < n; i++)
    {
        if(adj[v][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

int main()
{
    int i, j, connected = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    DFS(0);

    for(i = 0; i < n; i++)
    {
        if(visited[i] == 0)
        {
            connected = 0;
            break;
        }
    }

    if(connected)
        printf("Graph is Connected");
    else
        printf("Graph is Disconnected");

    return 0;
}
