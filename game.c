#include<stdio.h>
int main()
{
    int n1,n2,k1,k2,n,s;
    scanf("%d %d %d %d",&n1,&n2,&k1,&k2);
    s=n1-k1;
    n=n2-k2;
    if(s==0)
    {
        printf("First");
    }
    else if(n==0)
    {
        printf("Second");
    }
    return 0;
}
