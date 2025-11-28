#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    try {
        if (n>100) {
            throw n;
        }
        cout<<"The number is "<<n<<endl;
    }
    catch (int e) {
        cout<<"Error: "<<e<<endl;
    }
    return 0;

}
