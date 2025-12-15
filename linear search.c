#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<int>v;
    int n;
    cin>>n; // size of the vector

    for(int i=0; i<n; i++) //inserting numbers in the vector
    {
        int a;
        cin>>a;
        v.push_back(a);

    }
    int key;
    cin>> key; // the number we want to search
    int flag = 0; //flag to mark if we have found the number
    for(int i=0; i<n; i++)
    {
        if(v[i]==key)
        {
            cout<<"found"<<endl;
            flag = 1;
            break;
        }
    }
    if(flag==0)
    {
        cout << "not found"<<endl;
    }

    return 0;
}
