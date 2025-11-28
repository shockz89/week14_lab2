#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream myfile("data.txt");
    try {
        if (!myfile.is_open()) {
            throw "File could not be opened";
        }
        int n;
        myfile>>n;
        cout<<"the number is "<<n<<endl;

    }
    catch (const char* e) {
        myfile.close();
        cout<<e<<endl;

    }
    myfile.close();
    return 0;


}
