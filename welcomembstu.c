#include<stdio.h>
int main()
{
    int x,j;
    long  long int t,s;
    scanf("%d",&x);
    for(j=0;j<x;j++)
    {
        scanf("%lld",&t);
        s=(t*(t+1))/2;
        printf("%lld\n",s);
    }

    return 0;
}
