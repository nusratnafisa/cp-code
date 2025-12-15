#include<stdio.h>
int main()
{
    int t,x,i;
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
         scanf("%d",&x);
        for(i=1;i<=100;i++)
        {
            if(x%i==0 && i<=100)
            {
                printf("%d ",i);
            }
        }
        printf("\n");

    }
    return 0;
}





