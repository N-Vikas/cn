#include<stdio.h>
#include<string.h>
void main(){
    int i,j,k;
    char a[10],b[10];
    printf("\nEnter the string ");
    scanf("%s",&a);
    printf("Enter the key : ");
    scanf("%d",&k);
    printf("\nEncrypting :");
    for(i=0;i<strlen(a);i++)
        a[i]=a[i]+k;
    printf("%s",a);
    printf("\nDecrypting :");
    for (i = 0; i < strlen(a); i++)
        a[i] = a[i] - k;
    printf("%s", a);
}