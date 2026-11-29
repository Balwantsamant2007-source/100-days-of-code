#include <stdio.h>
int main()
{
    char a[100],b[100];
    int freq[256]={0};
    int i,flag=1;

    scanf("%99s%99s",a,b);

    for(i=0;a[i]!='\0';i++)
        freq[(unsigned char)a[i]]++;

    for(i=0;b[i]!='\0';i++)
        freq[(unsigned char)b[i]]--;

    for(i=0;i<256;i++)
    {
        if(freq[i]!=0)
        {
            flag=0;
            break;
        }
    }

    if(flag==1)
        printf("Anagrams");
    else
        printf("Not anagrams");

    return 0;
}