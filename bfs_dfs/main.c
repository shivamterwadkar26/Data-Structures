#include <stdio.h>
#define MAX 6
void bfs(int adj[][MAX], int visited[], int start)
{
    int queue[MAX], rear=-1, front=-1, i, k;

    for(k=0; k<MAX; k++)
        visited[k]=0;

    queue[++rear]=start;
    ++front;
    visited[start]=1;

    while(rear>=front)
    {
        start=queue[front++];
        printf("%d->", start);

        for(i=0; i<MAX; i++)
        {
            if(adj[start][i] && visited[i]==0)
            {
                queue[++rear]=i;
                visited[i]=1;
            }
        }
    }
}
void dfs(int adj[][MAX], int visited[], int start)
{
    int stack[MAX], top=-1, i, k;
    for(k=0; k<MAX; k++)
        visited[k]=0;
    stack[++top]=start;
    visited[start]=1;
    while(top!=-1)
    {
        start=stack[top--];
        printf("%d->", start);c
        for(i=0; i<MAX; i++)
        {
            if(adj[start][i] && visited[i]==0)
            {
                stack[++top]=i;
                visited[i]=1;
            }
        }
    }
}
int main()
{
    int visited[MAX]={0};
    int i, j;
    int option, size;
    int adj[MAX][MAX] = {
        {0,1,1,0,0,0},
        {1, 0,1,0,0,0},
        {1,1,0,1,0,0},
        {0,0,1,0,1,0},
        {0,0,0,1,0,1},
        {0,0,0,0,1,0}
    };
    printf("Enter the adjacency matrix values in the graph");
    for(i=0; i<MAX; i++)
    {
        for(j=0; j<MAX; j++)
        {
            scanf("%d",&adj[i][j]);
        }
    }
    printf("BFS Traversal\n");
    bfs(adj, visited, 0);
    printf("\n\nDFS Traversal\n");
    dfs(adj, visited, 0);
    return 0;
}
