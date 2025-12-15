#include<stdio.h>
int main()
{
    int n,i,max,j,s;
    scanf("%d",&n);
    int h[n];
    for(i=1;i<=n;i++)
    {
        scanf("%d",&h[i]);
    }
    max=h[1];
    for(j=2;j<=n;j++)
    {
        if(h[j]>max)
        {
            max=h[j];
            s=j;
        }
    }
    if(n==1)
    {
        printf("1");
    }
    else
    {

    }
    printf("%d",s);
}
