#include <stdio.h>
int main()
{
    int a[100],freq[1000]={0};
    int n,i;

    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);

        freq[a[i]]++;

        if(freq[a[i]]==2)
        {
            printf("%d",a[i]);
            break;
        }
    }

    return 0;
}