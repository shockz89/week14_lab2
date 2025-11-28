#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;
    try {
        if (n<0) {
            throw "Negative number";
        }
        cout<<n*n<<endl;
    }
    catch (const char* e) {
        cout<<e<<endl;
    }
    return 0;


}
