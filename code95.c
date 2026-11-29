#include <stdio.h>
int main()
{
    char a[100],b[100],c[200];
    int i,j=0,len1=0,len2=0,flag=0;

    scanf("%99s%99s",a,b);

    while(a[len1]!='\0')
        len1++;

    while(b[len2]!='\0')
        len2++;

    if(len1==len2)
    {
        for(i=0;i<len1;i++)
            c[i]=a[i];

        for(i=0;i<len1;i++)
            c[len1+i]=a[i];

        c[2*len1]='\0';

        for(i=0;i<len1;i++)
        {
            for(j=0;j<len1;j++)
            {
                if(c[i+j]!=b[j])
                    break;
            }

            if(j==len1)
            {
                flag=1;
                break;
            }
        }
    }

    if(flag==1)
        printf("Rotation");
    else
        printf("Not rotation");

    return 0;
}