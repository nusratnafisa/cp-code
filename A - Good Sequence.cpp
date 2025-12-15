#include<bits/stdc++.h>
using namespace std;
void minimum_value(int n,vector<int>arr)
{
   int s=arr[0],c=0;
   for(int i=0;i<n;i++)
    {
        if(s==arr[i])
        {
            c++;

        }
        else if(s!=arr[i])
        {
           if(c==s)
           {
               cout<<0<<endl;
           }
           else if(c>s)
           {
               cout<<(c-s)<<endl;
           }
           else if(c<s)
           {
               cout<<c;
           }
           c=0;
           s=arr[i];

        }
    }

}

int main()
{
    int n,s;
    cin>>n;
    vector<int>arr;
    for(int i=0;i<n;i++)
    {
       cin>>s;
       arr.push_back(s);
    }
    sort(arr.begin(),arr.end());
    minimum_value(n,arr);


    }


