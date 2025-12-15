#include<stdio.h>
int maximumheight(int p,int arr[])
{
    int i,max=0;
    for(i=0;i<p;i++)
    {

            if(arr[i]>max)
        {
            max=arr[i];
        }

      }


    return max;
}
int main()
{
    int i,j,k,value,n,count1=0,count2=0;
    scanf("%d",&n);
    int m[n],r[n],s[n];

    for(i=0;i<n;i++)
    {
        scanf("%d",&m[i]);
    }
     for(j=0;j<n;j++)
    {
        scanf("%d",&r[j]);
    }
     for(k=0;k<n;k++)
    {
        scanf("%d",&s[k]);
    }
    value = maximumheight(n,m);
     for(j=0;j<n;j++)
    {
        if(r[j]==value)
        {
            count1++;
        }
    }
     for(k=0;k<n;k++)
    {
        if(s[k]==value)
        {
            count2++;
        }
    }
    if(count1!=0 && count2!=0)
    { if(value>0)
    {
          printf("%d",value);
    }
    else{
         printf("-1");
    }

    }
    else{

        printf("-1");
    }


}

