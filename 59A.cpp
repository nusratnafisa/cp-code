#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str1;
    cin>>str1;
     int i,c1=0,c2=0;
    for(i=0;str1[i]!='\0';i++)
    {
        if(str1[i]>='A' && str1[i]<='Z')
        {
            c1++;
        }
        else if(str1[i]>='a' && str1[i]<='z')
        {
          c2++;
        }

    }
    if(c1<=c2)
    {
        for(i=0;str1[i]!='\0';i++)
        {
             if(str1[i]>='A' && str1[i]<='Z')
        {
             str1[i]=str1[i]+32;
        }
        }
        cout<<str1;

    }
    else if(c1>c2)
    {
        for(i=0;str1[i]!='\0';i++)
        {
          if(str1[i]>='a' && str1[i]<='z')
        {
          str1[i]=str1[i]-32;
        }
        }
        cout<<str1;

    }
}
