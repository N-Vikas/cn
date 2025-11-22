#include<stdio.h>
void main(){
    int n=3;
    int a[10][10]={
        {0,1,0},
        {3,0,0},
        {0,0,0}
    };
    int r,k,i,j;
    printf("Enter the root node :");
    scanf("%d",&r);
    printf("The adjacent node is %d",r);
    k=r;
    for(j=1;j<=n;j++)
    {
        if(a[j][k]==1||a[k][j]==1)
        printf("%d ",j);
    }
    printf("\n");
    for(i=1;i<=n;i++)
    {
        if(a[i][k]==0&&a[k][j]==0&&(i!=k))
        printf("%d ",i);
    }
    printf("Completed");
}