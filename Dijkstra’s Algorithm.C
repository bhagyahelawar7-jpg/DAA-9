#include <stdio.h>

int main() {
    int n, cost[10][10], dist[10], visited[10]={0}, min, u;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter cost matrix:\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&cost[i][j]);

    for(int i=0;i<n;i++)
        dist[i]=cost[0][i];

    visited[0]=1;

    for(int i=1;i<n;i++) {
        min=999;
        for(int j=0;j<n;j++) {
            if(!visited[j] && dist[j]<min) {
                min=dist[j];
                u=j;
            }
        }
        visited[u]=1;

        for(int j=0;j<n;j++) {
            if(!visited[j] && dist[u]+cost[u][j] < dist[j]) {
                dist[j]=dist[u]+cost[u][j];
            }
        }
    }

    printf("Shortest distances:\n");
    for(int i=0;i<n;i++)
        printf("%d ",dist[i]);
}