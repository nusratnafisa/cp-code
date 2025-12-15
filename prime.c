#include<stdio.h>
int main()
{
    int i,j,n,a,b,c,max;
    scanf("%d %d %d",&a,&b,&c);
    int arr[6];
    arr[0]=a*b*c;
    arr[1]=a+b+c;
    arr[2]=(a+b)*c;
    arr[3]=a*(b+c);
    arr[4]=(a*b)+c;
    arr[5]=a+(b*c);
    max= arr[0];
    for(i=1;i<6;i++)
    {
        if(max<arr[i])
        {
            max=arr[i];
        }
    }
    printf("%d",max);
}
