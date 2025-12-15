#include<stdio.h>
int main()
{
    int x,j,f=1;
    scanf("%d",&x);
    int *p1;
    p1=&f;
    for(j=1;j<=x;j++)
    {
        *p1=(*p1)*j;
    }
    printf("factorial of %d = %d\n",x,*p1);
}
