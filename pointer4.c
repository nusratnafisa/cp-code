#include<stdio.h>
int main()
{
    int x,s=0,j;
    scanf("%d",&x);
    int a[x];

     int *p;
     p=&a[0];
    for(j=0;j<x;j++)
    {
        scanf("%d",&a[i]);
    }


    for(j=0;j<x;j++)
    {
        s=s+(*p);
        p++;

    }
    printf("%d\n",s);
}
