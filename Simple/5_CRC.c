#include<stdio.h>
#include<string.h>
char data[10],gen[10],check[10];
void XOR()
{
    for (int i = 0; i < strlen(gen); i++)
    {
        check[i] = (check[i] == gen[i]) ? '0' : '1';
    }
}
void crc()
{
    int n=strlen(gen);
    int i,j;
    for(i=0;i<n;i++)
        check[i]=data[i];
    do{
        if(check[0]=='1')
            XOR();
        for(j=0;j<n-1;j++)
            {
                check[j]=check[j+1];
            }
            check[j++]=check[i++];
    }while(i<=strlen(data));
}
void receiver(){
    char res[200];
    printf("\nEnter the recieved data : ");
    scanf("%s",res);
    crc();
    printf("\nThe data with (In reciever) crc code  is %s", data);

    int i=0,error=0;
    for(i=0;i<strlen(gen);i++)
    {
        if(check[i]=='0')
            error=1;
    }
    if(error==1)
    {
        printf("\n Error Found");
    }
    else 
    printf("\n Error Not Found");
}
void main(){
    printf("Enter the data : ");
    scanf("%s",data);
    printf("Enter gen poly :");
    scanf("%s",gen);
    int j=strlen(data),i;
    printf("data : %s , gen : %s",data,gen);
    for(i=j;i<(j+strlen(gen)-1);i++)
    {
        data[i]='0';
    }
    printf(" After appending data : %s , gen : %s\n", data, gen);

    crc();
    printf("The CRC Code is %s",check);

    for (i = j; i < (j + strlen(gen) - 1); i++)
    {
        data[i] = check[i-j];
    }
    printf("\nThe data with crc code  is %s",data);
    receiver();
}