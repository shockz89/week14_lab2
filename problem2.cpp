#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the index: ";
    cin >> n;

    int arr[5] = {10, 20, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]);

    try {
        if (n < 0 || n >= size) {
            throw n;
        }
        cout << arr[n] << endl;
    }
    catch(int e) {
        cout << "Index out of range" << endl;
    }

    return 0;
}
