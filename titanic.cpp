#include<bits/stdc++.h>
#include<map>
using namespace std;
int main()
{
    int t,i,j,z;
    cin>>t;
    while(t--)
    {  int s;
       cin>>s;
       vector<char>n(s);
       vector<int>a(s);

       for(i=0;i<s;i++)
       {
           cin>>n[i];
       }
       for(j=0;j<s;j++)
       {
           cin>>a[j];
       }
       map<int,vector<char>>agemap;
       int max1=0;
       for(z=0;z<s;z++)
       {
           agemap[a[z]].push_back(n[z]);
           max1=max(max1,a[z]);
       }
       for(const char&n:amap[max1])
       {
           cout<<n<<" ";
       }
       cout<<endl;
    }
    return 0;
}

