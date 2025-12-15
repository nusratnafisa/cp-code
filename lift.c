#include<stdio.h>
int main ()
{
    int t,i,a,b,r;
    scanf("%d",&t);
    for(i=1;i<=t;i++)
    {
        scanf("%d %d",&a,&b);
        if(a<b||a==b)
        {
            r=(b*4)+19;
        }
        else if(a>b)
        {
           r=((2*a - b )*4)+19;
        }
        printf("Case %d : %d\n",i,r);
    }

}
