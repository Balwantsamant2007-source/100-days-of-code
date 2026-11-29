#include <stdio.h>
int main()
{
    char a[100],b[100];
    int freq[26]={0},i,flag=1;

    scanf("%99s%99s",a,b);

    for(i=0;a[i]!='\0';i++)
        freq[a[i]-'a']++;

    for(i=0;b[i]!='\0';i++)
        freq[b[i]-'a']--;

    for(i=0;i<26;i++)
    {
        if(freq[i]!=0)
        {
            flag=0;
            break;
        }
    }

    if(flag==1)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}