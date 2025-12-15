#include <stdio.h>
void array_sorting(int n,double arr[n])
{
     int i,j,s=0;
     double temp=0;
    for(i=0;i<n-1;i++)
    {
        s=i;
        for(j=i+1;j<n;j++)
        {
            if(arr[j]<arr[s])
            {
                s=j;
            }
        }
            temp=arr[i];
            arr[i]=arr[s];
            arr[s]=temp;
            temp=0;
    }
    printf( "sorted array:\n");
     for(i=0;i<n;i++)
    {
         printf("%0.2lf ",arr[i]);
    }
}
void vc_awards(int n,double arr[n])
{
    int i;
    printf("\n VC awards:\n CGPA: ");
    for(i=n-1;i>=0;i--)
    {
        if(arr[i]>3.89 && arr[i]<=4.00)
        {
            printf("%0.2lf ",arr[i]);
        }
    }
}
void dean_awards(int n,double arr[n])
{
    int i;
    printf("\n DEAN awards:\n CGPA: ");
    for(i=n-1;i>=0;i--)
    {
        if(arr[i]>=3.75 && arr[i]<=3.89)
        {
            printf("%0.2lf ",arr[i]);
        }
    }
}
int main()
{
    int i,j,n,s=0;
    double k;

    scanf("%d",&n);
    double arr1[n];

    printf("entry cgpa: ");
    for(i=0;i<n;i++)
    {
        scanf("%lf",&arr1[i]);
    }
    array_sorting( n, arr1);
    vc_awards( n,arr1);
    dean_awards(n, arr1);











}
