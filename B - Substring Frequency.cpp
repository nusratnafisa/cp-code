#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a,i;
    cin>>a;
    for( i=1;i<=a;i++)
    {
      int c=0,d=0;
      string A,B;
      cin>>A>>B;
      for(int i=0;A[i]!='\0';i++)
      {
          if(A[i]==B[0])
          {
              for(int j=0;B[j]!='\0';j++)
              {
                  if(A[i]==B[j])
                  {
                      c=1;
                      i++;
                  }
                  else
                    {
                    c=0;
                  }
              }
          }
        d=d+c;
        c=0;

      }
       cout<<"case"<<i<<":"<<d;

    }
}

