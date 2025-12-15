#include<stdio.h>
#include<math.h>
int main()
{
    int T,a1,a2,b1,b2,o1,o2,i;
    double s,n,x,o,r;
    scanf("%d",&T);
    for(i=1;i<=T;i++)
    {
       scanf("%d %d %d %d %d %d",&o1,&o2,&a1,&a2,&b1,&b2);
       s=sqrt(((a1-o1)*(a1-o1))+((a2-o2)*(a2-o2)));
       n=sqrt(((a1-b1)*(a1-b1))+((a2-b2)*(a2-b2)));
       x=sqrt(((b1-o1)*(b1-o1))+((b2-o2)*(b2-o2)));
       o = acos((s*s + n*n - r*r)/(2.0*s));

       printf("case %d: %.10f\n",i,r);

    }
    return 0;
}
