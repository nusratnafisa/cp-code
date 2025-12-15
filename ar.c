#include<stdio.h>
int main()
{
    int M,N,i,j,c=0;
    scanf("%d %d",&M,&N);
    int a1[M][N],a2[M][N];
    for(i=0;i<M;i++)
    {
        for(j=0;j<N;j++)
        {
            scanf("%d",&a1[i][j]);
        }
    }
     for(i=0;i<M;i++)
    {
        for(j=0;j<N;j++)
        {
            scanf("%d",&a2[i][j]);
        }
    }
     for(i=0;i<M;i++)
    {
        for(j=0;j<N;j++)
        {
            if(a1[i][j]== a2[i][j])
            {
                c=1;
            }
        }
    }
    if(c==0)
    {
        printf("STRICTLY IDENTICAL");
    }
    else
    {
        printf("NOT STRICTLY IDENTICAL");
    }
}

