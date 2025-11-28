#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    try {
       if (n%2==1) {
           throw "odd number";
       }
        cout<<n<<" is even"<<endl;
    }
    catch (const char* e) {
        cout<<"Don't enter "<<e<<endl;
    }
    return 0;

}
