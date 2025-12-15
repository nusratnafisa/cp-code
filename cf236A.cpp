#include<bits/stdc++.h>
using namespace std;
int main()
{
    int  c=0;
    string s1[100];
    cin>>s1;
    sort(s1.begin(),s1.end());
    for(i=0;s1[i]!='\0';i++)
    {
        if(s1[i]!=s1[i+1])
        {
            c++;
        }
    }

    if(c%2==0)
    {
        printf("CHAT WITH HER!");
    }
    else
    {
        printf("IGONOR HIM!");
    }
}
