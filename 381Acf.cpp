#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i,n,turn=0,taken=n,l=0,r=n-1,s=0,d=0;
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    while(taken!=0)
    {
        if(turn%2==0)
        {
            if(arr[l]>arr[r])
            {
                s=s+arr[l];
                l++;
            }
            else
            {
                s=s+arr[r];
                r--;
            }
        }
        else
        {
              if(arr[l]>arr[r])
            {
                d=d+arr[l];
                l++;
            }
            else
            {
                d=d+arr[r];
                r--;
            }
        }
        taken--;
        turn++;
    }
    cout<< s <<" "<<d;

    }
