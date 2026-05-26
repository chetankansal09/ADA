#include<stdio.h>
#define INF 9999
#define max 10

int main()
{
    int n,cost[max][max],dist[max],visited[max];
    int i,j,count,min,u,source;
    printf("Enter no. of vertices: ");
    scanf("%d",&n);
    printf("Enter cost matrix:-\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0)
            {
                cost[i][j]=INF;
            }
        }
    }
    printf("Enter source vertex: ");
    scanf("%d",&source);
    for(i=0;i<n;i++)
    {
        dist[i]=cost[source][i];
        visited[i]=0;
    }
    dist[source]=0;
    visited[source]=1;
    for(count=1;count<n-1;count++)
    {
        min=INF;
        for(i=0;i<n;i++)
        {
            if(dist[i]<min&&!visited[i])
            {
                min=dist[i];
                u=i;
            }
        }
    }
    visited[u]=1;
    for(j=0;j<n;j++)
    {
        if(!visited[j]&&dist[u]+cost[u][j]<dist[j])
        {
            dist[j]=dist[u]+cost[u][j];
        }
    }
    printf("Shortest distance from source %d\n ",source);
    for(i=0;i<n;i++)
    {
        printf("\nTo %d = %d\n",i,dist[i]);
    }
    return 0;
}
