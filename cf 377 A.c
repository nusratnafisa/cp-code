#include<stdio.h>
int main()
{
    int n,h,s1=0,s2=0,i;
    scanf("%d %d",&n,&h);
    int arr[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        if(arr[i]<=h)
        {
            s1=s1+1;
        }
        else if(arr[i]>h)
        {
            s2=s2+2;
        }
    }
    int sum=s1+s2;
    printf("%d",sum);

}

