#include<stdio.h>
#include<stdlib.h>
#define MAX 100
int graph[MAX][MAX];
int visited[MAX];
int n;
void bfs(int start)
{
int queue[MAX],front=0,rear=0;
visited[start]=1;
queue[rear++]=start;
printf("BFS Traversal:");
while(front<rear)
{
int u=queue[front++];
printf("%d",u);
for(int v=0;v<n;v++)
{
if(graph[u][v]&&!visited[v])
{
visited[v]=1;
queue[rear++]=v;
}
}
}
printf("\n");
}
int main()
{
printf("Enter the no of verices:");
scanf("%d",&n);
printf("Enter the adjacency matrix:\n");
for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
scanf("%d",&graph[i][j]);
}
}
int start;
printf("Enter the starting vertex:");
scanf("%d",&start);
bfs(start);
return 0;
}
