#include<stdio.h>
int main()
{
    int x,y,min;
    scanf("%d %d",&x,&y);
    int *p1,*p2;
    p1=&x;
    p2=&y;
    if(*p1>*p2)
    {
        printf("minimum number p2=%d",*p2);
    }
    else{ printf("minimum number p1=%d",*p1);}


}
