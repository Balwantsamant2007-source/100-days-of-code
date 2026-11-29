#include <stdio.h>
int main()
{
    int n, num=2, den=3;
    float sum=0;

    printf("Enter number of terms: ");
    scanf("%d",&n);

    for(int i=1; i<=n; i++)
    {
        sum=sum+(float)num/den;
        num=num+2;
        den=den+4;
    }

    printf("Sum = %.2f",sum);

    return 0;
}