/*
Question 9: Graph Traversal Using DFS
Represent an undirected graph with an adjacency matrix and perform recursive DFS.
Vertices are numbered from 0 to V-1.
*/
#include <stdio.h>
#define MAX 20
int a[MAX][MAX],visited[MAX],v;
void dfs(int x){
    int j;visited[x]=1;printf("%d ",x);
    for(j=0;j<v;j++)if(a[x][j]&&!visited[j])dfs(j);
}
int main(void){
    int e,i,u,w,start;
    printf("Number of vertices (max %d): ",MAX);scanf("%d",&v);
    if(v<1||v>MAX){printf("Invalid number of vertices.\n");return 1;}
    printf("Number of edges: ");scanf("%d",&e);if(e<0)return 1;
    for(i=0;i<e;i++){
        printf("Enter edge (u v): ");scanf("%d%d",&u,&w);
        if(u<0||u>=v||w<0||w>=v){printf("Invalid edge. Try again.\n");i--;continue;}
        a[u][w]=a[w][u]=1;
    }
    printf("Starting vertex: ");scanf("%d",&start);
    if(start<0||start>=v){printf("Invalid starting vertex.\n");return 1;}
    printf("DFS traversal: ");dfs(start);printf("\n");return 0;
}
