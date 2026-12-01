#include<stdio.h>
#include<conio.h>
#define INF 9999
#define MAX 10
void dijkstra(int graph[MAX][MAX],int n,int start) {
int cost[MAX][MAX],distance[MAX],visited[MAX],partent[MAX];
int i,j,minDistance,nextVertex;
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{
if(graph[i][j]==0)
cost[i][j]=INF;
else
cost[i][j]=graph[i][j];
}
}
for(i=0;i<n;i++)
distance[i]=cost[start[i];
parent[i]=start;
visited[i]=0;
}
distance[start]=0;
visited[start]=1;
for(i=1;i<n;i++)
{
minDistance=INF;
for(j=0;j<n;j++)
{
if(!visited[j]&&distance[j]<minDistance)
{
minDistance=distance[j];
nextVertex=j;
}
}
visited[nextVertex]=1;
for(j=0;j<n;j++)
{
if(!visited[j]&&cost[nextVertex[j]!=INF&&(minDistance+cost[nextVertex[j]<distance[j]))
{
distance[j]=minDistance+cose[nextVertex][j];
parent[j]=nextVertex;
}
}
}
printf("\nVertex\tDistance from Source\tPath");
for(i=0;i<n;i++)
{
if(i!=start)
{
printf("\n%d\t%d\t\t\t",i,distance[i]);
int path[MAX],pathIndex=0;
int j=i;
while(j!=start) {
path[pathIndex++]=j;
j=parent[j];
}
path[pathIndex]=start;
printf("%d",path[pathIndex]);
for(int k=pathIndex-1;k>=0;k--)
printf("<-%d",path[k]);
}
}
}
}
int main()
int graph[MAX][MAX],n,start,i,j;
clrscr();
printf("Enter the num,ber of vertices:);
scanf("%d",&n);
printf("Enter the adjacency matrix:\n");
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&graph[i][j]);
}
}
printf("Enter the starting vertex:");
scanf("%d",&start);
dijkstra(graph,n,start);
getch();
return 0;
}
