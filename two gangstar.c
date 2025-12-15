#include<stdio.h>
int main()
{
    int a,b,n,s,r;
    scanf("%d %d",&a,&b);
    s=(a+b)-1;
    n=s-a;
    r=s-b;
    printf("%d %d",n,r);
}
