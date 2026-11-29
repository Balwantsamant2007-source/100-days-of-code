#include <stdio.h>
int main()
{
    char s[100];
    int i=0,j,last=0;

    fgets(s,100,stdin);

    while(s[i]!='\0' && s[i]!='\n')
        i++;

    s[i]='\0';

    for(j=0;j<i;j++)
    {
        if(s[j]==' ')
            last=j+1;
    }

    for(j=0;j<last-1;j++)
    {
        if(j==0 || s[j-1]==' ')
            printf("%c. ",s[j]);
    }

    for(j=last;j<i;j++)
        printf("%c",s[j]);

    return 0;
}