#include<stdio.h>
#include<stdlib.h>
void main(){
    int n,w,i,j;
    printf("Enter the no frames to be sent : ");
    scanf("%d",&n);
    printf("Enter the window size :");
    scanf("%d",&w);
    int f[n];
    for(i=0;i<n;i++)
        {
            printf("Enter the frame %d :",i);
            scanf("%d",&f[i]);
        }
        int loss;
        printf("Enter the loss prob");
        scanf("%d",&loss);
        i=0;
        while(i<n)
        {
            printf("\nSending frames : ");
            for(j=i;j<(i+w)&&j<n;j++)
            {
                printf("%d ",f[j]);
            }
            printf("\n");

            int resend=-1;
            for(j=i;j<(i+w)&&j<n;j++)
            {
                if(rand()%100<loss)
                {
                    printf("\nError sending %d frame ,So resending Frame %d",f[j],f[j]);
                    resend=j;
                    break;
                }
                else{
                    printf("\nFrame %d recieved and ACK send",f[j]);
                }
            }
            if(resend==-1)
            i=i+w;
            else i=resend;
        }
        printf("ALL SENT SUCCESSFULLY!");
}