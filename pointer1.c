#include<stdio.h>
int main()
{
    int x,y,r;
    scanf("%d %d",&x,&y);
    int *p1,*p2;
    p1=&x,p2=&y;
    r=(*p1) * (*p2);
    printf("%d",r);
}
