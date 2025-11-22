#include<stdio.h>
void main(){
    int n,c,i,j;
    printf("Enter no of bits to enter : ");
    scanf("%d",&n);
    int a[n], b[n+1];
    printf("Enter values ");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    printf("The array is :");
    for(i=0;i<n;i++)
        printf("%d : %d\t",i,a[i]);
    c=0;
    j=0;
    for(i=0;i<n;i++)
    {
        b[j++]=a[i];
        if(a[i]==1)
        {
            c++;
            if(c==5)
            {
                b[j++]=0;
                c=0;
            }
        }
        else{
            c=0;
        }
    }
    printf("\nThe Answer array is %d:",sizeof(b));
    for (i = 0; i < j; i++)
        printf("%d ",b[i]);
}