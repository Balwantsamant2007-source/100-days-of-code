#include <stdio.h>
int main()
{
    int n,x,i;
    int sum1,sum2,flag=0;

    scanf("%d",&n);

    for(x=1;x<=n;x++)
    {
        sum1=0;
        sum2=0;

        for(i=1;i<=x;i++)
            sum1=sum1+i;

        for(i=x;i<=n;i++)
            sum2=sum2+i;

        if(sum1==sum2)
        {
            printf("%d",x);
            flag=1;
            break;
        }
    }

    if(flag==0)
        printf("-1");

    return 0;
}