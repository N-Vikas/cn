#include<stdio.h>
void main(){
    int inf=999,max;
    int dist[10],n,i,u,j,src,v[10];
    n=4;
    int cost[4][4]={
        {0,5,9,inf},
        {inf,0,2,6},
        {inf,inf,0,1},
        {inf,inf,inf,0}
    };
    printf("Enter thr source node : ");
    scanf("%d",&src);
    for(i=0;i<n;i++)
    {
        dist[i]=cost[src][i];
        v[i]=0;
    }
    v[src]=1;
    dist[src]=0;
    for(i=1;i<n-1;i++)
    {
        int min=inf;
        for(j=0;j<n;j++)
        {
            if(v[j]==0&&dist[j]<min)
            {
                min=dist[j];
                u=j;
            }
        }
        v[u]=1;
        for(int ve=0;ve<n;ve++)
        {
            if(v[ve]==0&& dist[u]+cost[u][ve]<dist[ve])
                dist[ve]=dist[u]+cost[u][ve];
        }
    }
    for(i=0;i<n;i++)
        printf("\npath: %d -> %d : %d",src,i,dist[i]);
}