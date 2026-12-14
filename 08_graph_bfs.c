/*
Question 8: Graph Traversal Using BFS
Represent an undirected graph with an adjacency matrix and perform BFS.
Vertices are numbered from 0 to V-1.
*/
#include <stdio.h>
#define MAX 20
int main(void){
    int a[MAX][MAX]={0},visited[MAX]={0},q[MAX];
    int v,e,i,u,w,start,front=0,rear=0,cur,j;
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
    visited[start]=1;q[rear++]=start;
    printf("BFS traversal: ");
    while(front<rear){
        cur=q[front++];printf("%d ",cur);
        for(j=0;j<v;j++)if(a[cur][j]&&!visited[j]){visited[j]=1;q[rear++]=j;}
    }
    printf("\n");return 0;
}
