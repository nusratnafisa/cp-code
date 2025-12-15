#include<bits/stdc++.h>
using namespace std;
int main()
{
    // initializer list
    vector<int> vector1 = {1, 2, 3, 4, 5};
    int z = vector1.size();
    printf("%d\n", z);
    cout<<vector1.size()<<endl;
    // uniform initialization
    vector<int> vector2{6, 7, 8, 9, 10};

    // method 3
    vector<int> vector3(5, 12);

    cout << "vector1 = ";

    // ranged loop
    for (int i = 0; i<vector1.size(); i++)
    {
        cout << vector1[i] << "  ";
    }

    cout << "\nvector2 = ";

    // ranged loop
    for (int i = 0; i<vector2.size(); i++)
    {
        cout << vector2[i] << "  ";
    }

    cout << "\nvector3 = ";

    // ranged loop
    for (int i = 0; i<vector3.size(); i++)
    {
        cout << vector3[i];
    }
    cout<<endl;

    vector1.push_back(6);  //insert elements
    vector1.push_back(7);

    for (int i = 0; i<vector1.size(); i++)
    {
        cout << vector1[i] << "  ";
    }
    vector<int>v;
    int p;
     for (int i = 0;i<10;i++)
    {
      cin>>p;
      v.push_back(p);
    }
    cout<<endl;
    cout<<v[0]<<endl; //access elements
    vector1.pop_back();
    for (int i = 0; i<vector1.size(); i++)
    {
        cout << vector1[i] << "  ";
    }

    cout<<endl;
    sort(v.begin(), v.end());
      for (int i = 0; i<v.size(); i++)
    {
       cout<<v[i]<<endl;

    }
    return 0;
}
