#include<stdio.h>
#include<math.h>
int main()
{
    int i,T;
    float r,n,pi=2*acos(0.0),areaofcircle,areaofsquare,s;
    scanf("%d",&T);
    for(i=1;i<=T;i++)
    {
        scanf("%f",&r);
        areaofcircle = pi*r*r;
        areaofsquare = 4*r*r;
        n = areaofsquare - areaofcircle;
        s=n*pow(10,-9);
        printf("Case %d: %.2f\n",i,s);

    }
    return 0;
}
