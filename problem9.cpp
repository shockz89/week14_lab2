#include <iostream>
using namespace std;
void testFunction() {
    throw "Error";
}
int main() {
    try {
        testFunction();
    }
    catch (const char* e) {
        cout <<"Caught in the main: " << e << endl;
    }
    return 0;
}
