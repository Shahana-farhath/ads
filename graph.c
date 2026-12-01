#include<stdio.h>
#include<stdlib.h>
#define MAX_VERTICES 10
int graph[MAX_VERTICES][MAX_VERTICES];
int transposedGraph[MAX_VERTICES][MAX_VERTICES];
int visited[MAX_VERTICES];
int stack[MAX_VERTICES];
int top=-1;
void initGraph(int vertices)
{
for(int i=0;i<vertices;i++)
{
for(int j=0;j<vertices;j++)
{
graph[i][j]=0;
transposedGraph[i][j]=0;
}
}
}
void push(int v)
{
stack[++top]=v;
}
int pop()
{
return stack[top--];
}
void dfs(int v,int vertices,int graph[MAX_VERTICES][MAX_VERTICES])
{
visited[v]=1;
for(int i=0;i<vertices;i++)
{
if(graph[v][i]==1&&!visited[i])
{
dfs(i,vertices,graph);
}
}
push(v);
}
void transposeGraph(int vertices){
for(int i=0;i<vertices;i++)
{
for(int j=0;j<vertices;j++)
{
transposedGraph[j][i]=graph[i][j];
}
}
}
void dfsTranspose(int v,int vertices,int transposedGraph[MAX_VERTICES][MAX_VERTICES])
{
visited[v]=1;
printf("%d",v);
for(int i=0;i<vertices;i++)
{
if(transposedGraph[v][i]==1&&!visited[i])
{
dfsTranspose(i,vertices,transposedGraph);
}
}
}
void findSCCs(int vertices)
{
for(int i=0;i<vertices;i++)
{
visited[i]=0;
}
for(int i=0;i<vertices;i++)
{
if(!visited[i])
{
dfs(i,vertices,graph);
}}
transposeGraph(vertices);
for(int i=0;i<vertices;i++)
{
visited[i]=0;
}
printf("Strongly Connected Components:\n");
while(top!=-1)
{
int v=pop();
if(!visited[v])
{
printf("SCC:");
dfsTranspose(v,vertices,transposedGraph);
printf("\n");
}
}
}
int main()
{
int vertices,edges,u,v;
printf("Enter number of vertices:");
scanf("%d",&vertices);
printf("Enter number of edges:");
scanf("%d",&edges);
initGraph(vertices);
printf("Enter edges(u,v):\n");
for(int i=0;i<edges;i++)
{
scanf("%d%d",&u,&v);
graph[u][v]=1;
}
findSCCs(vertices);
return 0;
}

