#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
   cout << "Enter the number of elements: ";
   cin >> n;

    int arr[n]; // Using a plain C array

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr, arr + n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
   cout << endl;

    return 0;
}

