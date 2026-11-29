#include <stdio.h>
int main()
{
    int a[100],n,i;
    int sum,max;

    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    sum=a[0];
    max=a[0];

    for(i=1;i<n;i++)
    {
        if(sum+a[i]<a[i])
            sum=a[i];
        else
            sum=sum+a[i];

        if(sum>max)
            max=sum;
    }

    printf("%d",max);

    return 0;
}