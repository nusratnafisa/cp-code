#include<stdio.h>
int main()
{
    int x,j;
    scanf("%d",&x);
    int a[x];

    for(j=0;j<x;j++)
    {
        scanf("%d",&a[j]);
    }

     int *p=a;
    for(j=x-1;j>=0;j--)
    {
       printf("%d\n",p[j]);

    }

}
