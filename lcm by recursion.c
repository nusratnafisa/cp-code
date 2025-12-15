#include <stdio.h>
int gcd(int n,int m)
{

    if(m!=0)
    {
        return gcd(m,n%m);
    }
    else
        {
            return n;
        }

}
int lcm(int a,int b)
{
    return(a*b)/gcd(a,b);
}

int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    printf("%d ",lcm(a,b));
}
