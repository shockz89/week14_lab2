#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    try {
        if (n==0) {
            throw 0;
        }
        if (n<0) {
            throw "Negative number";
        }
        cout<<"Valid "<<endl;
    }
    catch (int exc) {
        cout<<exc<<" is not allowed"<<endl;
    }
    catch (const char* e) {
        cout<<e<<endl;

    }
    return 0;

}
