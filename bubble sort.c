#include <iostream>

//BUBBLESORT

using namespace std;
int main() {
    int N = 5;  // Specify the size of the array
    int arr[] = {5, 1, 4, 2, 8};

    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap arr[j] and arr[j + 1]
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Sorted array: \n";
    for (int i = 0; i < N; i++) {
        cout << arr[i] << " ";
    }

    cout << std::endl;

    return 0;
}
