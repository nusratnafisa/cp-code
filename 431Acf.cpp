#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i,x,c=0,q=0,p;
    int arr[4];
    for(i=0;i<4;i++)
    {
        cin>>arr[i];
    }
    string s;
    cin>>s;
    for(i=0;s[i]!='\0';i++)
    {
        if(s[i]=='1')
        {
            c=c+arr[0];
        }
        else if(s[i]=='2')
        {
            c=c+arr[1];
        }
        else if(s[i]=='3')
        {
            c=c+arr[2];
        }
        else if(s[i]=='4')
        {
            c=c+arr[3];
        }
    }
    cout<<c;


}
