#include <stdio.h>
int main()
{
    char s[200],temp;
    int i=0,j,start;

    fgets(s,200,stdin);

    while(1)
    {
        if(s[i]==' ' || s[i]=='\n' || s[i]=='\0')
        {
            start=i-1;

            while(j<start)
            {
                temp=s[j];
                s[j]=s[start];
                s[start]=temp;

                j++;
                start--;
            }

            j=i+1;

            if(s[i]=='\0' || s[i]=='\n')
                break;
        }

        i++;
    }

    printf("%s",s);

    return 0;
}