#include<stdio.h>
#include<stdlib.h>
#define MAX 100
int graph[MAX][MAX];
int indegree[MAX];
int n;
void topologicalSort()
{
int queue[MAX],front=0,rear=0;
for(int i=0;i<n;i++)
{
if(indegree[i]==0)
{
queue[rear++]=i;
}
}
int count=0;
while(front<rear)
{
int u=queue[front++];
printf("%d",u);
for(int v=0;v<n;v++)
{
if(graph[u][v])
{
indegree[v]--;
if(indegree[v]==0)
{
queue[rear++]=v;
}
}
}
count++;
}
if(count!=n)
{
printf("\nGraph contains a cycle.Topological sort not possible.\n");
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
if(graph[i][j])
{
indegree[j]++;
}
}
}
printf("Topological Sort:");
topologicalSort();
return 0;
}
