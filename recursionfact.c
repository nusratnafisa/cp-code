#include<stdio.h>
int fact(int i)
{
    if(i<=1)
    {
        return i;
    }
    return i*fact(i-1);
}
int main()
{
    int a;
    scanf("%d",&a);
    printf("%d",fact(a));
}
