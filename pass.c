#include<stdio.h>
int main()
{
    int t,num,i,j,p,s;
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
        s=0;
        scanf("%d",&p);
        for(j=0;j<p;j++)
        {
            scanf("%d",&num);
            if(num>=40 && num<=100)
            {
                s++;
            }
        }
        printf("%d\n",s);
    }
    return 0;
}

