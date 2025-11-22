#include<stdio.h>
struct frame{
    int id;
    char data[50];
};
void main(){
    struct frame buffer[10],temp;
    int n,i,j;
    printf("Enter the no of frames : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter the frame %d id and data :",i);
        scanf("%d %s",&buffer[i].id,&buffer[i].data);
    }
    printf("\nThe Data is Arived in ");
    for(i=0;i<n;i++)
    {
        printf(" %d:%s\n",buffer[i].id, buffer[i].data);
    }

    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(buffer[j].id>buffer[j+1].id)
                {
                    temp=buffer[j];
                    buffer[j]=buffer[j+1];
                    buffer[j+1]=temp;
                }
        }
    }
    printf("\nThe Sorted Frames are : ");
    for (i = 0; i < n; i++)
    {
        printf(" %d:%s\n", buffer[i].id, buffer[i].data);
    }
}