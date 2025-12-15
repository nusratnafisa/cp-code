#include<stdio.h>
int main()
{
    int T,a,b,c,i,s,r,n;
    scanf("%d",&T);
    for(i=1;i<=T;i++)
    {
       scanf("%d %d %d",&a,&b,&c);
       s=a*a;
       n=b*b;
       r=c*c;
    if(s ==(n+r)||n == (r+s)||r == (n+s))
    {
        printf("Case %d: yes\n",i);
    }
    else
    {
       printf("Case %d: no\n",i);
    }

    }



}
