#include <stdio.h>
int main()
{
    int a[100],n,i,j;
    int left,right,flag=0;

    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    for(i=0;i<n;i++)
    {
        left=0;
        right=0;

        for(j=0;j<i;j++)
            left=left+a[j];

        for(j=i+1;j<n;j++)
            right=right+a[j];

        if(left==right)
        {
            printf("%d",i);
            flag=1;
            break;
        }
    }

    if(flag==0)
        printf("-1");

    return 0;
}