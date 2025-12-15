#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str1;
    cin>>str1;
    sort(str1.begin(),str1.end());
    int i,c=0;
    for(i=0;str1[i]!='\0';i++)
    {
        if(str1[i]!=str1[i+1])
        {
            c++;
        }
    }
    if(c%2==0)
    {
        cout<<"CHAT WITH HER!"<<endl;
    }
    else
    {
        cout<<"IGNORE HIM!"<<endl;
    }

}
