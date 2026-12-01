#include<stdio.h>
#include<stdlib.h>
#define MAX_EDGES 100
#define MAX_VERTICES 100
typedef struct
{
 int u,v,weight;
}Edge;
int parent[MAX_VERTICES];
Edge edges[MAX_EDGES];
Edge mst[MAX_EDGES];
int edgeCount=0;
void createDisjointSet(int n)
{
 for(int i=0;i<n;i++)
 {
  parent[i]=i;
 }
}
int find(int x)
{
 while(parent[x]!=x)
 {
  x=parent[x];

