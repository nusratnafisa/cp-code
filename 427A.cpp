#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i,n,c=0,p=0,x;
    cin>>n;

     for(i=0;i<n;i++)
    {
         cin>>x;
         if(x>0)
         {
             p=p+x;
         }
         else
         {
             if(p==0)
             {
                 c++;
             }
             else
             {
                 --p;
             }
         }
    }
    cout<<c;

}
