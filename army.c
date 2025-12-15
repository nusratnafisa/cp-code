#include<stdio.h>
int main()
{
    int n,i,a,b,j,rank=0,s=0,r;
    scanf("%d",&n);
    int arr[n];
    for(i=2;i<=n;i++)
    {
        scanf("%d",&arr[i]);
    }
    arr[1]=0;
    scanf("%d %d",&a,&b);
    for(j=2;j<=b;j++)
    {
        rank = rank + arr[j];
    }
    for(j=2;j<=a;j++)
    {
        s=s+arr[j];
    }
    r = rank-s;
    printf("%d",r);



}
