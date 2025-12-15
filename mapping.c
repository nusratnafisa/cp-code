#include<bits/stdc++.h>
using namespace std;

int main()
{
    map<int, string> student;

    // use [] operator to add elements
    student[1] = "Jacqueline";
    student[2] = "Blake";

    // use insert() method to add elements
    student.insert(make_pair(3, "Denise"));
    student.insert(make_pair(4, "Blake"));

    // add elements with duplicate keys
    student[5] = "Timothy";
    student[5] = "Aaron";

    for (int i = 1; i <= student.size(); ++i)
    {
        cout << "Student[" << i << "]: " << student[i] << endl;
    }
    // declare map iterator
    map<int, string>::iterator iter;
    // use iterator to display map elements
    for (iter = student.begin(); iter != student.end(); ++iter)
    {
        cout << iter->first << " - " << iter->second << endl;
    }

    // map<int, string> student;
//map<int, string>::iterator iter;

    student[1] = "Jacqueline";
    student[2] = "Blake";

// Using find to search for a key
    int keyToFind = 3;
    auto it = student.find(keyToFind);

    // Checking if the key was found
    if (it != student.end())
    {
        cout << "Key " << keyToFind << " found, corresponding value: " << it->second << std::endl;
    }
    else
    {
        cout << "Key " << keyToFind << " not found in the map." << std::endl;
    }

    return 0;
}
