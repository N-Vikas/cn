#include <stdio.h>
#include <string.h>
void main()
{
    char a[20], b[40];
    int i = 0, j, n;
    printf("Enter the string : ");
    scanf("%s", a);
    printf("%s", a);
    n = strlen(a);
    strcpy(b, "dlestx");
    int l;
    printf("\nEnter the location to stuff : ");
    scanf("%d", &l);
    char ch;
    printf("\nEnter the character to stuff : ");
    scanf(" %c", &ch);
    char temp[2];
    for (i = 0; i < n; i++)
    {
        if ((i + 1) == l)
        {
            temp[0] = ch;
            temp[1] = '\0';
            strcat(b, "dle");
            strcat(b, temp);
            strcat(b, "dle");
        }
        temp[0] = a[i];
        temp[1] = '\0';
        strcat(b, temp);
    }
    printf(" B= %s\n", b);

    strcat(b, "dleetx");

    printf("%s", b);
}
