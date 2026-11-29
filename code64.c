#include <stdio.h>
int main()
{
    int n,rem,i,max=0,ans=0;
    int freq[10]={0};

    scanf("%d",&n);

    while(n>0)
    {
        rem=n%10;
        freq[rem]++;
        n=n/10;
    }

    for(i=0; i<=9; i++)
    {
        if(freq[i]>max)
        {
            max=freq[i];
            ans=i;
        }
    }

    printf("%d",ans);

    return 0;
}