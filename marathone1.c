#include<stdio.h>
int main()
{
    int n,s;
    scanf("%d",&n);
     s=n%100;
    if(s>=0 && s<=9)
    {
        printf("0%d",s);
    }
    else
    {
        printf("%d",s);
    }

}
