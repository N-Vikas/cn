#include<stdio.h>
void main(){
    int n=4,dist[5][5],i,j,k,updated,nexthop[5][5];
    int cost[4][4] = {
        {0, 1, 4, 999},
        {1, 0, 2, 6},
        {4, 2, 0, 3},
        {999, 6, 3, 0}};
    for(i=0;i<n;i++)
        {
            for(j=0;j<n;j++)
            {
                dist[i][j]=cost[i][j];
                if(cost[i][j]!=999 && i!=j)
                    nexthop[i][j]=j;
                    else 
                    nexthop[i][j]=-1;
            }
        }
        do{
            updated=0;
            for(i=0;i<n;i++)
                {
                    for(j=0;j<n;j++)
                    {
                       for(k=0;k<n;k++)
                       {
                        if(dist[i][j]>dist[i][k]+dist[k][j])
                        {
                            dist[i][j]=dist[i][k]+dist[k][j];
                            nexthop[i][j]=nexthop[i][k];
                            updated=1;
                        }
                       }
                    }
                }
        }while(updated);

        printf("The tables are: \n");
        for(i=0;i<n;i++)
        {
            printf("\nThe table for %d is \n",i);
            printf("\ndistination cost nextHop");
            for(j=0;j<n;j++)
            {
                printf("\n%d\t %d\t",j,dist[i][j]);
                if(i==j)
                    printf("-");
                    else
                    printf("%d",nexthop[i][j]);
            }
        }
}