#include <stdio.h>
int main()
{
    int n, first, last, temp, count=1, div=1, mid, ans;

    printf("Enter a number: ");
    scanf("%d",&n);

    temp=n;
    last=n%10;

    while(n>=10)
    {
        n=n/10;
        count++;
    }

    first=n;

    for(int i=1; i<count; i++)
    {
        div=div*10;
    }

    mid=temp%(div);
    mid=mid/10;

    ans=last*div+mid*10+first;

    printf("After swapping = %d",ans);

    return 0;
}