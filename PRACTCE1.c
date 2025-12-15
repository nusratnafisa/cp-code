#include<stdio.h>
int getprime(int a)
{
    int i;
    for(i=2;i<a;i++)
    {
        if(a%i==0)
        {
            return 1;
        }
    }
    return 0;
}
int main()
{
     int n;
     scanf("%d",&n);
     if(getprime(n)==0)
     {
         printf("prime\n");
     }
     else
     {
         printf("not prime\n");
     }
}
