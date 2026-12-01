#include<stdio.h>
#include<limits.h>
#define MAX_VERTICES 10
int graph[MAX_VERTICES][MAX_VERTICES];
int parent[MAX_VERTICES];
int key[MAX_VERTICES];
int visited[MAX_VERTICES];
int vertices;
void primsMST()
{
for(int i=0;i<vertices;i++)
{
key[i]=INT_MAX;
visited[i]=0;
parent[i]=-1;
}
key[0]=0;
for(int count=0;count<vertices-1;count++)
{
int u=-1;
int minKey=INT_MAX;
for(int i=0;i<vertices;i++)
{
if(!visited[i]&&key[i]<minKey)
{
minKey=key[i];
u=i;
}}
visited[u]=1;
for(int v=0;v<vertices;v++)
{
if(graph[u][v]!=0&&!visited[v]&&graph[u][v]<key[v])
{
key[v]=graph[u][v];
parent[v]=u;
}
}
}
printf("Edge weight\n");
for(int i=1;i<vertices;i++)
{
if(parent[i]!=-1)
{
printf("%d-%d %d\n",parent[i],i,graph[i][parent[i]]);
}
}
}
int main()
{
printf("Enter no of vertices:");
scanf("%d",&vertices);
printf("Enter the adjacency matrix (0 for no edge):\n");
for(int i=0;i<vertices;i++)
{
for(int j=0;j<vertices;j++)
{
scanf("%d",&graph[i][j]);
}
}
primsMST();
return 0;
}

