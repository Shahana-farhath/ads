#include<stdio.h>
#include<stdlib.h>
#define MAX 100
int graph[MAX][MAX];
int visited[MAX];
int n;
void dfs(int vertex)
{
visited[vertex]=1;
printf("%d",vertex);
for(int v=0;v<n;v++)
{
if(graph[vertex][v]&&!visited[v])
{
dfs(v);
}
}
}
int main()
{
printf("Enter the no of vertices:");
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
printf("DFS Traversal:");
dfs(start);
printf("\n");
return 0;
}
