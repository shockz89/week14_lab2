#include <iostream>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    int len = s.length();
    try {
        if (len>10) {
            throw "Too long";
        }
        cout<<s<<endl;
    }
    catch (const char* e) {
        cout<<e<<endl;
    }
    return 0;


}
