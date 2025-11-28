#include <iostream>
#include <stdexcept>
using namespace std;
class Finally {
    public:
    ~Finally() {
        cout<<"Done"<<endl;
    }
};
int main() {
    Finally f;
    try{
        cout<<"Inside try block"<<endl;
        throw 1;
    }
    catch (...) {
        cout<<"Exception caught"<<endl;
    }
    return 0;
}

