#include<stdio.h>
int main()
{
    int n,i,j,counteven=0,countodd=0,indexeven=0,indexodd=0;
    scanf("%d",&n);
    int arr[n];
    for(i=1;i<=n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(j=1;j<=n;j++)
    {
         if(arr[j]%2==0)
        {
            counteven++;
            indexeven=j;
        }
        else
        {
           countodd++;
           indexodd=j;

        }
    }
    if(counteven == 1)
    {
        printf("%d",indexeven);
    }
    else if(countodd ==1)
    {
       printf("%d",indexodd);
    }
}
