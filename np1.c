#include<stdio.h>
int main()
{
    int i=1,t;
    long long int n,m,s;
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
        scanf("%lld",&n);
        s=n;
        if(s==0)
        {
            printf("0\n");
        }
        while(s!=0)
        {
           m=s%10;
           printf("%lld ",m);
           s=s/10;

        }
    }
    return 0;
}
