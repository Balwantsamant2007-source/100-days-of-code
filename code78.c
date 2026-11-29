#include <stdio.h>
int main()
{
    int a[10][10],n,i,j,sum=0;

    scanf("%d",&n);

    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            scanf("%d",&a[i][j]);

            if(i==j)
                sum=sum+a[i][j];
        }
    }

    printf("%d",sum);

    return 0;
}