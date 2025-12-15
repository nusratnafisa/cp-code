#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t,n,i,j,x,y,z;
   cin>>t;
   for(j=0;j<t;j++)
   {
     cin>>n;
    int arr[n];
   for(i=0;i<n;i++)
   {
       cin>>arr[i];
   }
    for(x=0;x<n-1;x++)
    {
        for(z=0;z<n-x-1;z++)
       {
        if(arr[z]>arr[z+1])
        {
             int m=arr[z];
            arr[z]=arr[z+1];
            arr[z+1]=m;
        }
       }
    }
    for(y=0;y<n;y++)
    {
        cout<<arr[y]<<" ";
    }
    cout<<endl;
   }

}

